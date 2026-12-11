
/* ==== FUN_0050a450 @ 0050a450 ==== 
 * signature: int __cdecl FUN_0050a450(undefined4 * param_1, int * param_2, undefined4 param_3)
 * body: 0050a450-0050a4b7
 */

int __cdecl FUN_0050a450(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_stack_0000001c;
  
  piVar1 = FUN_00509710((int)param_1,param_2);
  iVar2 = FUN_0050a120(param_1,piVar1);
  if (iVar2 == 0) {
    FUN_005097e0((int)param_1,(int *)*in_stack_0000001c,param_3,0);
    FUN_00509880((int)param_1,(int *)*in_stack_0000001c);
    FUN_00509920((int)param_1,(int *)*in_stack_0000001c);
    iVar2 = 0;
  }
  return iVar2;
}


