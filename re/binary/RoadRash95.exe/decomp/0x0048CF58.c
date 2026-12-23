
/* Library Function - Single Match
    public: __thiscall DName::DName(struct StringLiteral const &)
   
   Library: Visual Studio 2019 Release */

DName * __thiscall DName::DName(DName *this,StringLiteral *param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  if (0 < *(int *)(param_1 + 4)) {
    thunk_FUN_0048cbe6(*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4));
  }
  return this;
}

