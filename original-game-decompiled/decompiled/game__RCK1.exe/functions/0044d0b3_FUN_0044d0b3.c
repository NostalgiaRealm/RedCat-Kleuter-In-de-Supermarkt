
/* ==== FUN_0044d0b3 @ 0044d0b3 ==== 
 * signature: undefined __stdcall FUN_0044d0b3(undefined4 param_1, undefined4 * param_2)
 * body: 0044d0b3-0044d0f7
 */

void FUN_0044d0b3(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 **ppuVar5;
  undefined4 *local_8;
  
  ppuVar5 = &local_8;
  local_8 = (undefined4 *)0x0;
  puVar4 = &DAT_005248a0;
  piVar3 = (int *)&DAT_00524fb0;
  piVar1 = (int *)FUN_0044f9a6();
  iVar2 = FUN_00508000(piVar1,piVar3,puVar4,(int *)ppuVar5);
  if (iVar2 == 0) {
    FUN_0044d10b(local_8,param_1);
  }
  *param_2 = local_8;
  return;
}


