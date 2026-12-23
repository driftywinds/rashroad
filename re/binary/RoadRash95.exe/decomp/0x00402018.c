
DName * __thiscall DName::operator=(DName *this,StringLiteral *param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  thunk_FUN_0048cbe6(*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4));
  return this;
}

