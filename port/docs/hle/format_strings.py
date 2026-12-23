"""Format CharUpper-style literal scans: exposes only unambiguous MSVC/printf/strftime
directives that wsprintfA must support, not a claimed complete format grammar."""
import re

def formats(text):
    """protected ranges and percent directives (C printf + wsprintf extensions)"""
    spans=[]; i=0
    while i < len(text):
        if text[i]=='%':
            if i+1<len(text) and text[i+1]=='%': i+=2; continue
            m=re.match(r'%([-+ #0]*|[1-9]?[1-9]?[1-9]?[-+ #0]*)(\*|\d+)?(?:\.(\*|\d+))?(?:hh|h|ll|l|L|I(?:64|32))?([diuoxXcspSfFeEgG])',text[i:])
            if m: spans.append((i,i+m.end(),m.group(0))); i+=m.end(); continue
        i+=1
    return spans
