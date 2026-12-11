
/* ==== write_multi_char @ 10003f8f ==== 
 * signature: undefined __cdecl write_multi_char(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 10003f8f-10003fbf
 * note: Library Function - Single Match  _write_multi_char  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_multi_char
   
   Library: Visual Studio 1998 Release */

void __cdecl write_multi_char(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    FUN_10003f4f(param_1,param_3,param_4);
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}


