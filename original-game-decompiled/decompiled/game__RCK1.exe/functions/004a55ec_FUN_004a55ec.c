
/* ==== FUN_004a55ec @ 004a55ec ==== 
 * signature: undefined __stdcall FUN_004a55ec(short * param_1)
 * body: 004a55ec-004a5693
 */

void FUN_004a55ec(short *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_48 [17];
  
  FUN_004a54d8(param_1);
  if (param_1[1] == 0) {
    if (param_1[2] == -1000) {
      puVar2 = local_48;
    }
    else {
      uVar1 = FUN_00416997(1,param_1[2]);
      puVar2 = (undefined4 *)FUN_00417896(uVar1);
    }
    if (puVar2 != (undefined4 *)0x0) {
      *(char *)((int)puVar2 + 0xe) = (char)param_1[4];
      *(undefined1 *)((int)puVar2 + 0xf) = *(undefined1 *)((int)param_1 + 9);
      *(byte *)(puVar2 + 3) = *(byte *)(puVar2 + 3) | 0xc;
      puVar2[4] = *(undefined4 *)(param_1 + 9);
      puVar2[5] = *(undefined4 *)(param_1 + 5);
      puVar2[6] = *(undefined4 *)(param_1 + 0xb);
      *(short *)(puVar2 + 7) = param_1[0xd];
      uVar1 = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)((int)puVar2 + 0x1e) = *(undefined4 *)(param_1 + 0xe);
      *(undefined4 *)((int)puVar2 + 0x22) = uVar1;
      *(undefined4 *)((int)puVar2 + 0x2e) = *(undefined4 *)(param_1 + 0x16);
      *(char *)((int)puVar2 + 0x33) = (char)param_1[0x18];
      *(short *)((int)puVar2 + 0x36) = param_1[0x19];
      *puVar2 = *(undefined4 *)(param_1 + 0x1a);
      if (param_1[2] == -1000) {
        FUN_00417fbe((int)puVar2,0xf);
      }
    }
  }
  return;
}


