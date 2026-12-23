
/* Library Function - Single Match
    public: int __thiscall <lambda_2e1cf6ed1c07646757a0128817e0c201>::operator()(void)const 
   
   Library: Visual Studio 2019 Release */

int __thiscall
<lambda_2e1cf6ed1c07646757a0128817e0c201>::operator()
          (<lambda_2e1cf6ed1c07646757a0128817e0c201> *this)

{
  int iVar1;
  undefined4 local_30;
  int local_1c;
  undefined1 local_18 [8];
  char local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  thunk_FUN_00497344(**(undefined4 **)this);
  local_8 = 0;
  local_c = **(undefined4 **)(this + 4);
  thunk_FUN_004c811d(&local_c,**(undefined4 **)(this + 8),(*(undefined4 **)(this + 8))[1],
                     **(undefined4 **)(this + 0xc),local_18,**(undefined4 **)(this + 0x10));
  iVar1 = thunk_FUN_004cdc2c();
  thunk_FUN_004dd020(local_30);
  if (local_10 != '\0') {
    *(uint *)(local_1c + 0x350) = *(uint *)(local_1c + 0x350) & 0xfffffffd;
  }
  return iVar1;
}

