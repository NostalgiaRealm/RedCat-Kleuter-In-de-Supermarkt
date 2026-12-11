
/* ==== FUN_004708d4 @ 004708d4 ==== 
 * signature: undefined __stdcall FUN_004708d4(undefined * param_1)
 * body: 004708d4-0047092e
 */

void FUN_004708d4(undefined *param_1)

{
  undefined4 uVar1;
  ushort *puVar2;
  undefined4 unaff_EBP;
  byte local_10 [8];
  ushort local_8;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar1 = FUN_00471d3b(local_10,(short *)&local_6);
  if ((char)uVar1 == '\0') {
    FUN_00471cad(0x13);
  }
  else {
    puVar2 = FUN_004731d9(DAT_00535a68,local_6,'\0',&local_8);
    if (puVar2 == (ushort *)0x0) {
      FUN_0046e1ff(param_1,local_6,'\0');
    }
    else {
      FUN_0046e2dd(param_1,local_6,*(ushort **)(puVar2 + 2),'\0');
    }
  }
  return;
}


