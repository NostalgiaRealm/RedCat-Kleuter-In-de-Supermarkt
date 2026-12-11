
/* ==== FUN_004743dc @ 004743dc ==== 
 * signature: undefined4 __stdcall FUN_004743dc(int param_1, int * param_2, int param_3)
 * body: 004743dc-004744e0
 */

undefined4 FUN_004743dc(int param_1,int *param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint *puVar4;
  undefined2 uVar7;
  undefined4 uVar6;
  short sVar8;
  byte local_10c;
  byte local_10b [263];
  size_t sVar5;
  
  iVar1 = *(int *)(*param_2 + 8);
  puVar4 = (uint *)FUN_004fd559(0x16,iVar1 << 4);
  if (puVar4 == (uint *)0x0) {
    uVar6 = 0;
    uVar3 = DAT_0052c568;
  }
  else {
    sVar8 = 0;
    *(short *)(*puVar4 + 0x12) = (short)iVar1;
    if (0 < iVar1) {
      do {
        FUN_00482d7d(DAT_00535d16,*(short *)(sVar8 * 0xe + 0x18 + *param_2),&local_10c);
        if (local_10c == 0xff) {
          sVar5 = _strlen((char *)local_10b);
          uVar2 = (ushort)sVar5;
        }
        else {
          uVar2 = (ushort)local_10c;
        }
        FUN_00410959(local_10b,local_10b,uVar2);
        if (local_10c == 0xff) {
          sVar5 = _strlen((char *)local_10b);
        }
        else {
          sVar5 = (size_t)local_10c;
        }
        sVar8 = sVar8 + 1;
        FUN_004fd632(puVar4,&local_10c,sVar5 + 1);
      } while (sVar8 < iVar1);
    }
    FUN_004fd614(puVar4);
    FUN_00474b2d((int *)puVar4);
    uVar6 = FUN_0042574a(param_1,param_3,puVar4);
    uVar3 = (undefined2)uVar6;
  }
  uVar7 = (undefined2)((uint)uVar6 >> 0x10);
  if (puVar4 != (uint *)0x0) {
    uVar6 = FUN_0050472d(puVar4);
    uVar7 = (undefined2)((uint)uVar6 >> 0x10);
  }
  return CONCAT22(uVar7,uVar3);
}


