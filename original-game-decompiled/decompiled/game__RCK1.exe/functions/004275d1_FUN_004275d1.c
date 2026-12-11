
/* ==== FUN_004275d1 @ 004275d1 ==== 
 * signature: short __stdcall FUN_004275d1(int param_1, int param_2, undefined4 * param_3, int * param_4)
 * body: 004275d1-00427639
 */

short FUN_004275d1(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00426567(param_1);
  sVar1 = FUN_004267b3(param_1,param_2,4);
  if (sVar1 == 0) {
    if (param_3 != (undefined4 *)0x0) {
      uVar3 = FUN_00427468(param_1,param_2);
      *param_3 = uVar3;
    }
    if (param_4 == (int *)0x0) goto LAB_0042762a;
    iVar2 = FUN_004274a9(param_1,param_2);
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    iVar2 = 0;
    if (param_4 == (int *)0x0) goto LAB_0042762a;
  }
  *param_4 = iVar2;
LAB_0042762a:
  FUN_0042658d(param_1);
  return sVar1;
}


