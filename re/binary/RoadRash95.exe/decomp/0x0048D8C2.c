
/* Library Function - Single Match
    public: static struct StringLiteral __cdecl UnDecorator::UScore(enum Tokens)
   
   Library: Visual Studio 2019 Release */

undefined8 __cdecl UnDecorator::UScore(Tokens param_1)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = (&PTR_s___based__00580338)[param_1 * 2];
  iVar2 = *(int *)(&DAT_0058033c + param_1 * 8);
  if ((~DAT_005d56b8 & 1) == 0) {
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -2;
  }
  return CONCAT44(iVar2,puVar1);
}

