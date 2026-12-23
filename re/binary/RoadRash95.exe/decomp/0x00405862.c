
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_004613e0(HINSTANCE param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  ATOM AVar3;
  undefined4 uVar4;
  LPCSTR lpFileName;
  UINT UVar5;
  int iVar6;
  int nHeight;
  HANDLE hProcess;
  HCURSOR pHVar7;
  DWORD dwPriorityClass;
  tagMSG tStack_154;
  WNDCLASSA WStack_138;
  undefined4 uStack_110;
  CHAR aCStack_10c [3];
  undefined1 uStack_109;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  uStack_110 = 7;
  uVar4 = thunk_FUN_004d0ccc(0);
  thunk_FUN_004975fa(uVar4);
  _DAT_006041a0 = _DAT_005a2998;
  _DAT_006041a4 = uRam005a299c;
  DAT_006041a8 = uRam005a29a0;
  _DAT_006041ac = uRam005a29a4;
  _DAT_006041b0 = _DAT_005a29a8;
  uRam006041b4 = uRam005a29ac;
  DAT_006041b6._2_4_ = uRam005a29b0;
  ram0x006041bc = uRam005a29b4;
  DAT_005cd488 = GetCurrentThreadId();
  QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_005cd480);
  thunk_FUN_0042ad60();
  cVar2 = FUN_0045fe20();
  if (((cVar2 != '\0') && (DAT_005cd470 = thunk_FUN_00440180(), DAT_005cd470 != 0)) &&
     (DAT_005cd49c = thunk_FUN_00440320(&DAT_005cd4e8), DAT_005cd49c != 0)) {
    if (DAT_00604320 != '\0') {
      thunk_FUN_0043f580();
    }
    cVar2 = thunk_FUN_0043fce0();
    if ((cVar2 != '\0') &&
       (lpFileName = (LPCSTR)thunk_FUN_00458540(&DAT_00504270), lpFileName != (LPCSTR)0x0)) {
      GetFullPathNameA(lpFileName,0x104,aCStack_10c,(LPSTR *)0x0);
      uStack_109 = 0;
      UVar5 = GetDriveTypeA(aCStack_10c);
      DAT_005a2929 = UVar5 != 5;
      iVar6 = thunk_FUN_00458540(&DAT_005065fc);
      if ((iVar6 != 0) && (iVar6 = thunk_FUN_00468490(), iVar6 != 0)) {
        _DAT_00603da1 = 0;
        iVar6 = 0;
        DAT_00603da0 = 0;
        do {
          (&DAT_006039a0)[iVar6] = (byte)(&DAT_00603da0)[iVar6] >> 1;
          (&DAT_006039a1)[iVar6] = (byte)(&DAT_00603da1)[iVar6] >> 1;
          (&DAT_006039a2)[iVar6] = (byte)(&DAT_00603da2)[iVar6] >> 1;
          (&DAT_006039a3)[iVar6] = (&DAT_00603da3)[iVar6];
          iVar6 = iVar6 + 4;
        } while (iVar6 < 0x400);
        InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00604300);
        InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_006042e0);
        InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_006042c0);
        DAT_00603750 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,0,1,"Audio synchonization");
        if (param_2 == 0) {
          WStack_138.style = 0x4000;
          WStack_138.lpfnWndProc = (WNDPROC)&LAB_00403d5a;
          WStack_138.cbClsExtra = 0;
          WStack_138.cbWndExtra = 0;
          WStack_138.hInstance = param_1;
          WStack_138.hIcon = LoadIconA(param_1,&DAT_00000066);
          WStack_138.hCursor = (HCURSOR)0x0;
          WStack_138.hbrBackground = GetStockObject(5);
          WStack_138.lpszMenuName = (LPCSTR)0x0;
          WStack_138.lpszClassName = "RashRoot";
          AVar3 = RegisterClassA(&WStack_138);
          if (AVar3 == 0) {
            return 0;
          }
          WStack_138.hIcon = (HICON)0x0;
          WStack_138.lpfnWndProc = (WNDPROC)&LAB_00403670;
          WStack_138.lpszClassName = "RashInfo";
          AVar3 = RegisterClassA(&WStack_138);
          if (AVar3 == 0) {
            return 0;
          }
          WStack_138.lpfnWndProc = (WNDPROC)&LAB_0040597f;
          WStack_138.cbWndExtra = 2;
          WStack_138.lpszClassName = "RashButton";
          AVar3 = RegisterClassA(&WStack_138);
          if (AVar3 == 0) {
            return 0;
          }
        }
        iVar6 = GetSystemMetrics(0);
        nHeight = GetSystemMetrics(1);
        DAT_005cd479 = 1;
        DAT_005cd474 = CreateWindowExA(0x40000,"RashRoot","Road Rash",0x80000000,0,0,iVar6,nHeight,
                                       (HWND)0x0,(HMENU)0x0,(HINSTANCE)0x0,(LPVOID)0x0);
        if (DAT_005cd474 != (HWND)0x0) {
          ShowWindow(DAT_005cd474,param_4);
          UpdateWindow(DAT_005cd474);
          thunk_FUN_0046e390(0x1e0);
          thunk_FUN_0046e2d0();
          if (DAT_005cd47a != '\0') {
            thunk_FUN_00460b00();
          }
          iVar6 = DirectDrawCreate(0,&DAT_005cd4ec,0);
          if ((iVar6 == 0) &&
             (iVar6 = (**(code **)(*DAT_005cd4ec + 0x50))(DAT_005cd4ec,DAT_005cd474,8), iVar6 == 0))
          {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (bVar1) {
            FUN_00461390();
            InitCommonControls();
            dwPriorityClass = 0x80;
            tStack_154.wParam = 7;
            hProcess = GetCurrentProcess();
            SetPriorityClass(hProcess,dwPriorityClass);
            thunk_FUN_00476cc0();
            thunk_FUN_00476ce0();
            cVar2 = FUN_0045fbc0();
            while (cVar2 != '\0') {
              iVar6 = PeekMessageA(&tStack_154,(HWND)0x0,0,0,1);
              while (iVar6 != 0) {
                switch(tStack_154.message) {
                case 0x100:
                case 0x101:
                case 0x102:
                case 0x104:
                case 0x105:
                case 0x106:
                  break;
                default:
                  TranslateMessage(&tStack_154);
                  DispatchMessageA(&tStack_154);
                }
                iVar6 = PeekMessageA(&tStack_154,(HWND)0x0,0,0,1);
              }
              cVar2 = FUN_00460e80();
              if (cVar2 == '\0') break;
              thunk_FUN_0043b890();
              iVar6 = GetMessageA(&tStack_154,(HWND)0x0,0,0);
              while (iVar6 != 0) {
                TranslateMessage(&tStack_154);
                DispatchMessageA(&tStack_154);
                iVar6 = GetMessageA(&tStack_154,(HWND)0x0,0,0);
              }
              if (tStack_154.wParam == 6) break;
              pHVar7 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f02);
              SetCursor(pHVar7);
              thunk_FUN_0042be30();
              pHVar7 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
              SetCursor(pHVar7);
              ShowCursor(0);
              FUN_0045f7f0();
              thunk_FUN_0042b6b0();
              DAT_005cd47e = 1;
              uStack_110 = thunk_FUN_0042bc30();
              ShowCursor(1);
              cVar2 = FUN_0045fbc0();
            }
            thunk_FUN_00476c70();
            FUN_00461340();
            thunk_FUN_0042abe0();
                    /* WARNING: Subroutine does not return */
            thunk_FUN_0045f770();
          }
        }
      }
    }
  }
  return 0;
}

