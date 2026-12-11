
/* ==== FUN_004a6e55 @ 004a6e55 ==== 
 * signature: undefined __stdcall FUN_004a6e55(undefined4 * param_1, undefined4 param_2, undefined4 param_3, short param_4)
 * body: 004a6e55-004a6f4e
 */

void FUN_004a6e55(undefined4 *param_1,undefined4 param_2,undefined4 param_3,short param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_34 [6];
  undefined4 local_1c [4];
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  char local_7;
  
  puVar2 = param_1;
  puVar3 = local_1c;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_1 + 6;
  puVar3 = local_34;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FID_conflict__memcpy(param_1 + 0x24,param_1 + 0xc,param_4 * 0x18 - 0x30);
  _memset(param_1,0,0x18);
  *param_1 = local_1c[0];
  *(undefined1 *)(param_1 + 2) = local_9;
  param_1[1] = 0;
  _memset(param_1 + 0x18,0,0x18);
  param_1[0x18] = local_1c[1];
  *(undefined1 *)(param_1 + 0x1a) = local_b;
  param_1[0x19] = 0;
  _memset(param_1 + 0x12,0,0x18);
  param_1[0x12] = local_1c[2];
  *(undefined1 *)(param_1 + 0x14) = local_a;
  param_1[0x13] = 0;
  _memset(param_1 + 0xc,0,0x18);
  param_1[0xc] = local_1c[3];
  *(undefined1 *)(param_1 + 0xe) = local_8;
  param_1[0xd] = 0;
  _memset(param_1 + 6,0,0x18);
  *(undefined1 *)((int)param_1 + 0x1f) = local_c;
  *(char *)((int)param_1 + 0x1e) = local_7;
  *(short *)(param_1 + 7) = 0;
  param_1[6] = 0;
  FUN_004a6c53((char *)((int)param_1 + 0x1e),(short *)(param_1 + 7));
  puVar2 = local_34;
  puVar3 = param_1 + 0x1e;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


