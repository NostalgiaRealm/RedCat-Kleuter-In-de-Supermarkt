
/* ==== __umatherr @ 00515630 ==== 
 * signature: float10 __cdecl __umatherr(int param_1, int param_2)
 * body: 00515630-005156dd
 * note: Library Function - Single Match  __umatherr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __umatherr
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __umatherr(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  iVar1 = __get_fname(param_2);
  if (iVar1 != 0) {
    __ctrlfp();
    iVar1 = FUN_0051a630();
    if (iVar1 == 0) {
      __set_errno(param_1);
    }
    return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
  }
  __ctrlfp();
  __set_errno(param_1);
  return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
}


