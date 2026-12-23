
/* Library Function - Single Match
    public: virtual char * __thiscall pDNameNode::getString(char *,char *)const 
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

char * __thiscall pDNameNode::getString(pDNameNode *this,char *param_1,char *param_2)

{
  char *pcVar1;
  
  if (*(DName **)(this + 4) == (DName *)0x0) {
    return param_1;
  }
  pcVar1 = DName::getString(*(DName **)(this + 4),param_1,param_2);
  return pcVar1;
}

