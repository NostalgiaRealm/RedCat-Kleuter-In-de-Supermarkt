
/* ==== FUN_004f3c30 @ 004f3c30 ==== 
 * signature: undefined __stdcall FUN_004f3c30(uint param_1, int param_2, undefined4 * param_3, byte param_4, int * param_5)
 * body: 004f3c30-004f3cfc
 */

void FUN_004f3c30(uint param_1,int param_2,undefined4 *param_3,byte param_4,int *param_5)

{
  short *psVar1;
  short sVar2;
  undefined4 unaff_EBP;
  int iVar3;
  uint *local_14;
  uint *local_10;
  int *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  sVar2 = 0;
  iVar3 = param_2 - param_1;
  if ((param_5 != (int *)0x0) && (*param_5 != 0)) {
    local_c = (int *)FUN_004f3cfd(param_5);
    if ((local_c != (int *)0x0) && (param_3 != (undefined4 *)0x0)) {
      FUN_004f2272(param_5,&local_10,(int *)&local_14);
      FUN_004f3709(param_5,local_c,param_1,param_2,iVar3);
      local_6 = 0;
      psVar1 = (short *)*param_3;
      if (0 < *psVar1) {
        do {
          if (iVar3 <= *(int *)(psVar1 + 1 + sVar2 * 10)) break;
          sVar2 = sVar2 + 1;
          local_6 = local_6 + 1;
        } while (sVar2 < *psVar1);
      }
      FUN_004f3496(param_5,local_c,param_1,local_6,iVar3,1,(undefined4 *)(psVar1 + 1));
      FUN_004eff9a((short *)(*param_5 + 8),param_5,local_10,local_14,param_1,param_2 + 1,1,
                   (uint)param_4);
      FUN_004f239b(&local_10,&local_14);
    }
  }
  return;
}


