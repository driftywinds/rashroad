
/* Library Function - Single Match
    public: __thiscall
   __crt_stdio_input::string_input_adapter<wchar_t>::string_input_adapter<wchar_t>(wchar_t const *
   const,unsigned int)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

string_input_adapter<wchar_t> * __thiscall
__crt_stdio_input::string_input_adapter<wchar_t>::string_input_adapter<wchar_t>
          (string_input_adapter<wchar_t> *this,wchar_t *param_1,uint param_2)

{
  *(wchar_t **)this = param_1;
  *(wchar_t **)(this + 8) = param_1;
  *(wchar_t **)(this + 4) = param_1 + param_2;
  return this;
}

