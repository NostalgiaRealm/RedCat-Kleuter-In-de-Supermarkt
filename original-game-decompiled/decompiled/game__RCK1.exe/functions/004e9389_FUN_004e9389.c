
/* ==== FUN_004e9389 @ 004e9389 ==== 
 * signature: short __stdcall FUN_004e9389(uint * param_1, int param_2, undefined4 param_3)
 * body: 004e9389-004e93e4
 */

short FUN_004e9389(uint *param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  
  puVar5 = (uint *)0x0;
  uVar3 = FUN_00417962(param_3);
  uVar1 = FUN_004e8d71((int *)param_1,param_2);
  puVar4 = (uint *)FUN_004f5cd4(uVar3,uVar1);
  if (puVar4 != (uint *)0x0) {
    puVar5 = (uint *)FUN_004924ab(puVar4);
    FUN_004923cf((int *)puVar4);
  }
  sVar2 = FUN_004e89ca(param_1,param_2,param_3,puVar5);
  if (puVar5 != (uint *)0x0) {
    FUN_0050472d(puVar5);
  }
  return sVar2;
}


