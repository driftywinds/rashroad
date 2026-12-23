
/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall DName::DName(char)
    public: class DName & __thiscall DName::operator=(char)
   
   Library: Visual Studio 2019 Release */

DName * __thiscall FID_conflict_operator_(void *this,char param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  DName::doPchar(this,param_1);
  return this;
}

