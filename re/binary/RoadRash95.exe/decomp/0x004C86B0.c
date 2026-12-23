
/* Library Function - Multiple Matches With Different Base Names
    public: bool __thiscall <lambda_136dcf69874064575ae1b89ff2a94cd1>::operator()(void)const 
    public: bool __thiscall <lambda_448605b25275ab87d3c5d4aa7a38a0aa>::operator()(void)const 
    public: bool __thiscall <lambda_46698efe93618fff5274d84d009d2be1>::operator()(void)const 
    public: bool __thiscall <lambda_5f3f4d49f9676d963a9a63518de6904a>::operator()(void)const 
     9 names - too many to list
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

bool __thiscall FID_conflict_operator__(void *this)

{
  undefined1 uVar1;
  
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<wchar_t>_>::
  unget(*(input_adapter_character_source<__crt_stdio_input::stream_input_adapter<wchar_t>_> **)this,
        **(wchar_t **)((int)this + 4));
  **(undefined2 **)((int)this + 4) = 0;
  uVar1 = restore_state(**(undefined4 **)((int)this + 8),(*(undefined4 **)((int)this + 8))[1]);
  return (bool)uVar1;
}

