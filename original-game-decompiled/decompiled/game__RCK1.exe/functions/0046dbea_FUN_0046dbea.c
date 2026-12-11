
/* ==== FUN_0046dbea @ 0046dbea ==== 
 * signature: undefined __stdcall FUN_0046dbea(void)
 * body: 0046dbea-0046dc18
 */

void FUN_0046dbea(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_00535c78;
  if ((*(byte *)(iVar1 + 0x26) & 0x10) == 0) {
    FUN_00471cad(9);
  }
  else {
    uVar2 = FUN_0046e848(DAT_00535c8c,*(short *)(iVar1 + 0x3c),'\x01');
    *(short *)(iVar1 + 0x3c) = (short)uVar2;
  }
  return;
}


