
/* ==== __handle_qnan1 @ 00514ef0 ==== 
 * signature: float10 __cdecl __handle_qnan1(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00514ef0-00514f3e
 * note: Library Function - Single Match  __handle_qnan1  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __handle_qnan1
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __handle_qnan1(int param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  
  if (DAT_0052db40 == 0) {
    fVar1 = __umatherr(1,param_1);
    return fVar1;
  }
  DAT_0052cc80 = 0x21;
  __ctrlfp();
  return (float10)(double)CONCAT44(param_3,param_2);
}


