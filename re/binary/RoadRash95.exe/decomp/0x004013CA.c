
uint thunk_FUN_004d1277(undefined1 *param_1,char *param_2,uint param_3,uint param_4,FILE *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  char *_DstSize;
  char *pcVar4;
  undefined1 *puVar5;
  char *pcStack_1c;
  char *pcStack_14;
  undefined1 *puStack_c;
  char *pcStack_8;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    if (param_1 != (undefined1 *)0x0) {
      if ((param_5 != (FILE *)0x0) && (param_4 <= (uint)(0xffffffff / (ulonglong)param_3))) {
LAB_004d12e6:
        if ((param_5->_flag & 0x4c0U) == 0) {
          pcStack_14 = (char *)0x1000;
        }
        else {
          pcStack_14 = (char *)param_5->_bufsiz;
        }
        pcVar4 = (char *)(param_3 * param_4);
        puStack_c = param_1;
        if (pcVar4 != (char *)0x0) {
          pcStack_1c = (char *)0x7fffffff;
          _DstSize = param_2;
          pcStack_8 = pcVar4;
          do {
            if ((param_5->_flag & 0x4c0U) == 0) {
LAB_004d1374:
              if (pcStack_8 < pcStack_14) {
                iVar2 = thunk_FUN_004e68b6(param_5);
                if (iVar2 == -1) goto LAB_004d143c;
                if (_DstSize != (char *)0x0) {
                  *puStack_c = (char)iVar2;
                  puStack_c = puStack_c + 1;
                  pcStack_8 = pcStack_8 + -1;
                  pcStack_14 = (char *)param_5->_bufsiz;
                  _DstSize = _DstSize + -1;
                  goto LAB_004d13ef;
                }
              }
              else {
                pcVar3 = pcStack_8;
                if ((char *)0x7fffffff < pcStack_8) {
                  pcVar3 = pcStack_1c;
                }
                if (pcStack_14 != (char *)0x0) {
                  pcVar3 = pcVar3 + -((uint)pcVar3 % (uint)pcStack_14);
                }
                if (pcVar3 <= _DstSize) {
                  param_5->_base = (char *)0x0;
                  param_5->_ptr = (char *)param_5->_cnt;
                  puVar5 = puStack_c;
                  iVar2 = __fileno(param_5);
                  pcVar3 = (char *)thunk_FUN_004dadc7(iVar2,puVar5,pcVar3);
                  if (pcVar3 == (char *)0x0) {
                    LOCK();
                    param_5->_flag = param_5->_flag | 8;
                    UNLOCK();
                    goto LAB_004d143c;
                  }
                  if (-1 < (int)pcVar3) goto LAB_004d136a;
                  goto LAB_004d1428;
                }
              }
LAB_004d1405:
              if (param_2 != (char *)0xffffffff) {
                _memset(param_1,0,(size_t)param_2);
              }
              puVar1 = (undefined4 *)thunk_FUN_004dc155();
              *puVar1 = 0x22;
              goto LAB_004d12a2;
            }
            pcVar3 = param_5->_base;
            if (pcVar3 == (char *)0x0) goto LAB_004d1374;
            if ((int)pcVar3 < 0) {
LAB_004d1428:
              LOCK();
              param_5->_flag = param_5->_flag | 0x10;
              UNLOCK();
LAB_004d143c:
              return (uint)((int)pcVar4 - (int)pcStack_8) / param_3;
            }
            if (pcStack_8 < pcVar3) {
              pcVar3 = pcStack_8;
            }
            if (_DstSize < pcVar3) goto LAB_004d1405;
            _memcpy_s(puStack_c,(rsize_t)_DstSize,param_5->_ptr,(rsize_t)pcVar3);
            param_5->_base = param_5->_base + -(int)pcVar3;
            param_5->_ptr = pcVar3 + (int)param_5->_ptr;
LAB_004d136a:
            pcStack_8 = pcStack_8 + -(int)pcVar3;
            puStack_c = puStack_c + (int)pcVar3;
            _DstSize = _DstSize + -(int)pcVar3;
LAB_004d13ef:
          } while (pcStack_8 != (char *)0x0);
        }
        return param_4;
      }
      if (param_2 != (char *)0xffffffff) {
        _memset(param_1,0,(size_t)param_2);
      }
      if ((param_5 != (FILE *)0x0) && (param_4 <= (uint)(0xffffffff / (ulonglong)param_3)))
      goto LAB_004d12e6;
    }
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
LAB_004d12a2:
    thunk_FUN_004dbef6();
  }
  return 0;
}

