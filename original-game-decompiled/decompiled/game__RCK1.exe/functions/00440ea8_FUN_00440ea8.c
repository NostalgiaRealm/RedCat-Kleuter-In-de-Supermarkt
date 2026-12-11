
/* ==== FUN_00440ea8 @ 00440ea8 ==== 
 * signature: uint __stdcall FUN_00440ea8(void)
 * body: 00440ea8-00440ebf
 */

uint FUN_00440ea8(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_1;
  
  puVar2 = &local_1;
  uVar1 = (*DAT_00538394)(puVar2,1);
  return CONCAT31((int3)((uint)uVar1 >> 8),(char)((uint)puVar2 >> 0x18));
}


