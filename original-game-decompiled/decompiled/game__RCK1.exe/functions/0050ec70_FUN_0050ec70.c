
/* ==== FUN_0050ec70 @ 0050ec70 ==== 
 * signature: undefined __fastcall FUN_0050ec70(int param_1)
 * body: 0050ec70-0050ec9a
 */

void __fastcall FUN_0050ec70(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  
  uVar1 = 0;
  puVar2 = *(ushort **)(param_1 + 0x14);
  do {
    if (uVar1 < (*puVar2 & 0xfffc)) {
      *(ushort **)(param_1 + 0x10) = puVar2;
      uVar1 = *puVar2 & 0xfffc;
    }
    puVar2 = *(ushort **)(puVar2 + 1);
  } while (puVar2 != *(ushort **)(param_1 + 0x14));
  return;
}


