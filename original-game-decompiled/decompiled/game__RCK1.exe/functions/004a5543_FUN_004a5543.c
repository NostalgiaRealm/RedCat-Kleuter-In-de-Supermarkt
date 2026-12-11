
/* ==== FUN_004a5543 @ 004a5543 ==== 
 * signature: undefined __stdcall FUN_004a5543(short * param_1)
 * body: 004a5543-004a55eb
 */

void FUN_004a5543(short *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  FUN_004a54d8(param_1);
  if (param_1[1] == 0) {
    if ((char)param_1[3] != '\0') {
      uVar1 = FUN_00416997(1,param_1[2]);
      FUN_00420092(uVar1);
    }
    uVar1 = FUN_00416997(1,param_1[2]);
    puVar2 = (undefined4 *)FUN_00417896(uVar1);
    if (puVar2 != (undefined4 *)0x0) {
      *(undefined1 *)(param_1 + 4) = *(undefined1 *)((int)puVar2 + 0xe);
      *(undefined1 *)((int)param_1 + 9) = *(undefined1 *)((int)puVar2 + 0xf);
      *(undefined4 *)(param_1 + 5) = puVar2[5];
      param_1[7] = 0;
      param_1[8] = 0;
      *(undefined4 *)(param_1 + 9) = puVar2[4];
      *(undefined4 *)(param_1 + 0xb) = puVar2[6];
      param_1[0xd] = *(short *)(puVar2 + 7);
      uVar1 = *(undefined4 *)((int)puVar2 + 0x22);
      *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)((int)puVar2 + 0x1e);
      *(undefined4 *)(param_1 + 0x10) = uVar1;
      *(undefined4 *)(param_1 + 0x16) = *(undefined4 *)((int)puVar2 + 0x2e);
      param_1[0x18] = (ushort)*(byte *)((int)puVar2 + 0x33);
      param_1[0x19] = *(short *)((int)puVar2 + 0x36);
      *(undefined4 *)(param_1 + 0x1a) = *puVar2;
    }
  }
  return;
}


