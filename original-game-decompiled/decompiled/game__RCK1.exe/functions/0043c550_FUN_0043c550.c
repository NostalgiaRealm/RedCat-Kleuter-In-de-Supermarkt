
/* ==== FUN_0043c550 @ 0043c550 ==== 
 * signature: undefined __stdcall FUN_0043c550(undefined4 * param_1)
 * body: 0043c550-0043c695
 */

void FUN_0043c550(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_bd0 [3024];
  
  *(undefined2 *)((int)param_1 + 0x5f1a) = 0;
  param_1[1] = 0x14;
  *param_1 = 0x14;
  _memset(param_1 + 3000,0,0x18);
  *(undefined1 *)(param_1 + 0xbb9) = 0x1e;
  FUN_00417a29(param_1 + 3000,*(undefined4 *)(DAT_0052e5d8 + 0x5e));
  puVar3 = param_1 + 6;
  _memset(param_1 + 0x3ea,0,0xbd0);
  FUN_004a6903((int)puVar3,(int)local_bd0,0,(byte)param_1[0xbbe]);
  _memset(puVar3,0,0xbd0);
  FUN_004a6903((int)local_bd0,(int)puVar3,0,(byte)param_1[0xbbe]);
  uVar1 = FUN_0043bbf5((int)param_1);
  if ((char)uVar1 == '\0') {
    FUN_004a69b1(0,(int *)param_1[2],(int)puVar3,param_1 + 1,param_1[0xbbe],param_1[0xbbf],
                 param_1[0xbc0],param_1[0xbc1]);
    puVar4 = param_1 + 0x3ea;
    for (iVar2 = 0x2f4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    if (*(char *)((int)param_1 + 0xfc6) == -10) {
      *(undefined2 *)((int)param_1 + 0x5f1e) = *(undefined2 *)(param_1 + 0x3f1);
    }
    if (*(char *)(param_1 + 0x409) != '\0') {
      puVar3 = param_1 + 0x408;
      puVar4 = param_1 + 3000;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    *(undefined2 *)((int)param_1 + 0x5f1a) = 1;
  }
  param_1[5] = param_1[1];
  *(undefined1 *)((int)param_1 + 0x5f33) = 0;
  return;
}


