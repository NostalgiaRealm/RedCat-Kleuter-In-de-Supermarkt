
/* ==== FUN_00417a79 @ 00417a79 ==== 
 * signature: undefined __stdcall FUN_00417a79(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00417a79-00417ae9
 */

void FUN_00417a79(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_00417905(param_1,param_2);
  iVar3 = FUN_004179d8(iVar2,1);
  if (iVar3 != 0) {
    if (((short)param_3 != -1) || (0 < param_3._2_2_)) {
      uVar4 = FUN_0045d123(param_1);
      uVar5 = FUN_00412a3d(param_2,(short *)&param_3);
      if ((char)uVar5 == '\0') {
        FUN_0045d123(uVar4);
        return;
      }
      uVar1 = FUN_00412c4f(param_1,(short)param_2,(short)param_3);
      param_3 = CONCAT22(param_3._2_2_,uVar1);
      FUN_0045d123(uVar4);
    }
    *(undefined4 *)(iVar2 + 0x34) = param_3;
  }
  return;
}


