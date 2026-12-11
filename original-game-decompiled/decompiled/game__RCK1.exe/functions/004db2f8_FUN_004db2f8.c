
/* ==== FUN_004db2f8 @ 004db2f8 ==== 
 * signature: undefined __stdcall FUN_004db2f8(ushort param_1)
 * body: 004db2f8-004db372
 */

void FUN_004db2f8(ushort param_1)

{
  undefined2 *puVar1;
  ushort uVar2;
  ushort uVar3;
  
  puVar1 = (undefined2 *)(&DAT_00537870)[param_1];
  if (puVar1 != (undefined2 *)0x0) {
    FUN_004db214((int)puVar1);
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 1) = 0;
    *(undefined4 *)(puVar1 + 3) = 0;
    *(undefined4 *)(puVar1 + 5) = 0;
    *(undefined4 *)(puVar1 + 0x25) = 0;
    *(undefined4 *)(puVar1 + 0x27) = 0;
    puVar1[0x7f] = 1;
    puVar1[0x80] = 0;
    *(undefined4 *)(puVar1 + 0x81) = 0;
    *(undefined4 *)(puVar1 + 0x83) = 0;
    *(undefined4 *)(puVar1 + 0x89) = 0;
    *(undefined1 *)((int)puVar1 + 0x12f) = 0;
    uVar2 = 0;
    do {
      uVar3 = uVar2 + 1;
      puVar1[(uint)uVar2 * 10 + 0x29] = 0;
      puVar1[(uint)uVar2 * 10 + 0x2a] = 0;
      *(undefined4 *)(puVar1 + (uint)uVar2 * 10 + 0x2b) = 0;
      uVar2 = uVar3;
    } while (uVar3 < 8);
  }
  return;
}


