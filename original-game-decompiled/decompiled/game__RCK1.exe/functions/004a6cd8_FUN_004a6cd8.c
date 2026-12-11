
/* ==== FUN_004a6cd8 @ 004a6cd8 ==== 
 * signature: undefined __stdcall FUN_004a6cd8(undefined4 * param_1, undefined4 param_2, undefined4 param_3, short param_4)
 * body: 004a6cd8-004a6e54
 */

void FUN_004a6cd8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,short param_4)

{
  uint *_Src;
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  short *psVar5;
  short local_2c;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined2 local_26;
  undefined2 local_24;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1a;
  undefined4 local_18;
  char local_14;
  undefined1 local_13;
  short local_12;
  short local_10;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  short local_8;
  undefined1 local_6;
  undefined1 local_5;
  
  puVar3 = param_1;
  puVar4 = &local_18;
  for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = param_1 + 6;
  psVar5 = &local_2c;
  for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)psVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    psVar5 = psVar5 + 2;
  }
  _Src = param_1 + 0xc;
  FID_conflict__memcpy(param_1 + 0x24,_Src,param_4 * 0x18 - 0x30);
  _memset(param_1,0,0x18);
  if (local_8 != 0) {
    *(undefined2 *)param_1 = 1;
    *(short *)((int)param_1 + 2) = local_8;
  }
  *(undefined1 *)(param_1 + 2) = local_6;
  _memset(param_1 + 0x18,0,0x18);
  if (local_12 != 0) {
    *(undefined2 *)(param_1 + 0x18) = 1;
    *(short *)((int)param_1 + 0x62) = local_12;
  }
  *(undefined1 *)(param_1 + 0x1a) = local_a;
  _memset(param_1 + 0x12,0,0x18);
  if (local_10 != 0) {
    *(undefined2 *)(param_1 + 0x12) = 1;
    *(short *)((int)param_1 + 0x4a) = local_10;
  }
  *(undefined1 *)(param_1 + 0x14) = local_9;
  _memset(_Src,0,0x18);
  *(undefined1 *)(param_1 + 0xf) = local_18._2_1_;
  *(undefined1 *)((int)param_1 + 0x3d) = local_18._3_1_;
  *(undefined1 *)((int)param_1 + 0x3e) = local_13;
  uVar1 = FUN_004faa0d((int)_Src);
  *_Src = uVar1;
  *(undefined1 *)(param_1 + 0xe) = local_5;
  _memset(param_1 + 6,0,0x18);
  *(undefined1 *)((int)param_1 + 0x1f) = local_b;
  *(char *)((int)param_1 + 0x1e) = local_14;
  FUN_004a6c53((char *)((int)param_1 + 0x1e),(short *)(param_1 + 7));
  _memset(param_1 + 0x1e,0,0x18);
  if (local_2c != 0) {
    *(undefined2 *)(param_1 + 0x1e) = 1;
    *(short *)((int)param_1 + 0x7a) = local_2c;
  }
  *(undefined1 *)(param_1 + 0x1f) = local_27;
  *(undefined1 *)((int)param_1 + 0x7d) = local_28;
  *(undefined1 *)((int)param_1 + 0x7e) = local_2a;
  *(undefined1 *)((int)param_1 + 0x7f) = local_29;
  *(undefined2 *)(param_1 + 0x20) = local_26;
  *(undefined2 *)((int)param_1 + 0x82) = local_24;
  *(undefined1 *)(param_1 + 0x21) = local_22;
  *(undefined1 *)((int)param_1 + 0x85) = local_21;
  *(undefined1 *)((int)param_1 + 0x86) = local_20;
  *(undefined1 *)((int)param_1 + 0x87) = local_1a;
  return;
}


