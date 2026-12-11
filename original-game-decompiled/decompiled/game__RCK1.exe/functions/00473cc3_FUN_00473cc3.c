
/* ==== FUN_00473cc3 @ 00473cc3 ==== 
 * signature: short __stdcall FUN_00473cc3(int param_1, int param_2, short * param_3, char param_4)
 * body: 00473cc3-00473d9d
 */

short FUN_00473cc3(int param_1,int param_2,short *param_3,char param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_EBP;
  uint *local_c;
  undefined2 local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  sStack_6 = DAT_00535d44;
  sVar2 = 0;
  sVar1 = FUN_00483ba2(DAT_00535d2a);
  if (-1 < sVar1) {
    FUN_00473c79(sVar1,&sStack_6,&local_8);
    sVar2 = FUN_00473a0e(param_1,param_2,sVar1,&local_c,param_4);
    if ((sVar2 == 0) && (local_c != (uint *)0x0)) {
      iVar3 = FUN_0050506e(local_c);
      if (0 < iVar3) {
        uVar4 = FUN_004738d8(param_1,*(int *)(*local_c + 0x20));
        sVar2 = (short)uVar4;
        if (sVar2 == 0) {
          FUN_0050472d(DAT_00535d36);
          *(uint **)(sVar1 * 0x16 + 0x1e + *DAT_00535d2a) = local_c;
          DAT_00535d36 = local_c;
          FUN_00473c14(local_c);
          sVar2 = FUN_004737f5(param_1,*(int *)(*local_c + 0x1c));
        }
      }
    }
  }
  *param_3 = sVar1;
  FUN_00473cac(sStack_6,local_8);
  return sVar2;
}


