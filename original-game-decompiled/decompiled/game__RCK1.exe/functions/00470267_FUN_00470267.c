
/* ==== FUN_00470267 @ 00470267 ==== 
 * signature: undefined __stdcall FUN_00470267(short param_1, short param_2)
 * body: 00470267-00470385
 */

void FUN_00470267(short param_1,short param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined2 uVar5;
  ushort uVar6;
  undefined4 uVar7;
  undefined4 unaff_EBP;
  short sVar8;
  int local_10;
  uint *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar1 = *(undefined2 *)(DAT_00535c72 + 0x16);
  iVar2 = *(int *)(DAT_00535c72 + 8);
  bVar4 = FUN_004715f2(DAT_00535c72);
  if (!bVar4) {
    while (DAT_00535c70 == 0) {
      FUN_00471d3b((byte *)&local_10,&local_6);
      uVar5 = FUN_00470241(param_1,local_6);
      if ((char)uVar5 == '\0') {
        if (param_1 == 0x3b) {
          if (0x3e < local_6) {
            if ((local_6 < 0x41) || (local_6 == 0x8d)) break;
            if (local_6 == 0xde) {
              iVar3 = *DAT_00535c78;
              uVar7 = FUN_0046e848(DAT_00535c8c,*(short *)(iVar3 + 0x3c),'\x01');
              *(short *)(iVar3 + 0x3c) = (short)uVar7;
            }
          }
        }
        else {
          FUN_004834fe(local_10,local_c);
        }
      }
      else {
        FUN_00471d27((byte *)&local_10);
        if ((local_10 != 8) || ((int)local_c < 0x2b)) {
          FUN_00471cad(2);
          FUN_004834fe(local_10,local_c);
          return;
        }
        sVar8 = param_2;
        uVar6 = FUN_00482d1a((ushort)local_c);
        FUN_0046ec9f(uVar6,sVar8);
        param_2 = param_2 + 1;
      }
      FUN_0047170c(DAT_00535c72);
      bVar4 = FUN_004715f2(DAT_00535c72);
      if (bVar4) break;
    }
  }
  FUN_004715c9(DAT_00535c72,iVar2);
  *(undefined2 *)(DAT_00535c72 + 0x16) = uVar1;
  return;
}


