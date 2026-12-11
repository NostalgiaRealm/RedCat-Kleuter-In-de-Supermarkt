
/* ==== FUN_004f2e41 @ 004f2e41 ==== 
 * signature: short __stdcall FUN_004f2e41(int * param_1, int * param_2, int param_3, int param_4, int param_5, short param_6)
 * body: 004f2e41-004f2f2d
 */

short FUN_004f2e41(int *param_1,int *param_2,int param_3,int param_4,int param_5,short param_6)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  short *psVar9;
  ushort uVar10;
  int iVar11;
  short local_8;
  
  iVar1 = **(int **)(*param_1 + 0x3e);
  iVar2 = **(int **)(*param_2 + 4);
  uVar6 = FUN_004f2dd8(param_2,param_5);
  local_8 = 0;
  sVar4 = (short)uVar6;
  iVar7 = param_6 + param_5;
  for (; param_5 < iVar7; param_5 = param_5 + (short)uVar10) {
    psVar3 = (short *)*param_2;
    if (sVar4 < *psVar3) {
      psVar9 = psVar3 + sVar4 * 2 + 0xc;
    }
    else {
      psVar9 = (short *)0x0;
    }
    puVar8 = (undefined1 *)(iVar2 + psVar3[sVar4 * 2 + 0xb] * 0x12);
    if ((psVar9 == (short *)0x0) || (iVar11 = CONCAT22(sVar4 >> 0xf,*psVar9), iVar7 <= *psVar9)) {
      iVar11 = iVar7;
    }
    uVar10 = (short)iVar11 - (short)param_5;
    FUN_004f23ca(param_1,1,puVar8);
    if (param_3 != 0) {
      sVar5 = FUN_004dac00(param_5 + iVar1,0,uVar10);
      local_8 = local_8 + sVar5;
    }
    if (param_4 != 0) {
      FUN_004dab74(param_5 + iVar1,0,CONCAT22((short)((uint)iVar11 >> 0x10),uVar10));
    }
    FUN_004f23ca(param_1,0,puVar8);
    sVar4 = sVar4 + 1;
  }
  return local_8;
}


