
/* ==== FUN_0046daf4 @ 0046daf4 ==== 
 * signature: undefined __stdcall FUN_0046daf4(void)
 * body: 0046daf4-0046dbce
 */

void FUN_0046daf4(void)

{
  undefined4 uVar1;
  undefined2 extraout_var;
  ushort *puVar2;
  undefined4 unaff_EBP;
  short sVar3;
  int local_14;
  int local_10;
  ushort local_c;
  short local_a;
  undefined2 uStack_8;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  FUN_00471d27((byte *)&local_14);
  if (local_14 == 8) {
    if (0x2a < local_10) {
      FUN_0046f46a((ushort)local_10,&uStack_8,&local_a,1);
      if (DAT_00535c70 != 0) {
        return;
      }
      uVar1 = FUN_00471f94();
      if ((char)uVar1 != '\0') {
        FUN_0046f9fd(FUN_0046e188);
        if (DAT_00535c70 != 0) {
          return;
        }
        FUN_00471dc4(CONCAT31((int3)(CONCAT22(extraout_var,uStack_8) >> 8),
                              (char)((uint)_local_a >> 0x10) + 'M'),(short)_local_a);
        return;
      }
      sVar3 = 0xe;
      goto LAB_0046dbc6;
    }
    if (local_10 == 0x1b) {
      uVar1 = FUN_00471d3b((byte *)&local_14,(short *)&local_6);
      if ((char)uVar1 != '\0') {
        puVar2 = FUN_004731d9(DAT_00535a68,local_6,'\0',&local_c);
        if (puVar2 == (ushort *)0x0) {
          FUN_0046e1ff(FUN_0046e188,local_6,'\x01');
          return;
        }
        FUN_0046e2dd(FUN_0046e188,local_6,*(ushort **)(puVar2 + 2),'\x01');
        return;
      }
      sVar3 = 0x13;
      goto LAB_0046dbc6;
    }
  }
  sVar3 = 0x22;
LAB_0046dbc6:
  FUN_00471cad(sVar3);
  return;
}


