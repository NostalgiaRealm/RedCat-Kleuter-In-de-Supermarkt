
/* ==== FUN_00517970 @ 00517970 ==== 
 * signature: undefined __cdecl FUN_00517970(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, char param_6, int param_7, EHRegistrationNode * param_8)
 * body: 00517970-00517c03
 */

void __cdecl
FUN_00517970(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
            _s_FuncInfo *param_5,char param_6,int param_7,EHRegistrationNode *param_8)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  EHExceptionRecord *pEVar5;
  bool bVar6;
  undefined3 extraout_var;
  _s_HandlerType *p_Var7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int *piVar11;
  byte *pbVar12;
  _s_TryBlockMapEntry *local_18;
  uint local_c;
  uint local_8;
  uint *local_4;
  
  iVar2 = *(int *)(param_2 + 8);
  if ((iVar2 < -1) || (*(int *)(param_5 + 4) <= iVar2)) {
    _inconsistency();
  }
  pEVar5 = DAT_0052d634;
  if ((((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
      (*(int *)(param_1 + 0x14) == 0x19930520)) && (*(int *)(param_1 + 0x1c) == 0)) {
    if (DAT_0052d634 == (EHExceptionRecord *)0x0) {
      return;
    }
    param_1 = DAT_0052d634;
    param_3 = DAT_0052d638;
    bVar6 = FID_conflict__ValidateRead(DAT_0052d634,1);
    if (CONCAT31(extraout_var,bVar6) == 0) {
      _inconsistency();
    }
    if (((*(int *)pEVar5 == -0x1f928c9d) && (*(int *)(pEVar5 + 0x10) == 3)) &&
       ((*(int *)(pEVar5 + 0x14) == 0x19930520 && (*(int *)(pEVar5 + 0x1c) == 0)))) {
      _inconsistency();
    }
  }
  if (((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
     (*(int *)(param_1 + 0x14) == 0x19930520)) {
    local_18 = GetRangeOfTrysToCheck(param_5,param_7,iVar2,&local_c,&local_8);
    if (local_c < local_8) {
      do {
        if ((*(int *)local_18 <= iVar2) && (iVar2 <= *(int *)(local_18 + 4))) {
          p_Var7 = *(_s_HandlerType **)(local_18 + 0x10);
          for (iVar3 = *(int *)(local_18 + 0xc); iVar3 != 0; iVar3 = iVar3 + -1) {
            piVar11 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
            for (iVar8 = *piVar11; iVar8 != 0; iVar8 = iVar8 + -1) {
              piVar11 = piVar11 + 1;
              pbVar4 = (byte *)*piVar11;
              iVar10 = *(int *)(p_Var7 + 4);
              local_4 = *(uint **)(param_1 + 0x1c);
              if ((iVar10 == 0) || (pbVar9 = (byte *)(iVar10 + 8), *pbVar9 == 0)) {
LAB_00517b25:
                bVar6 = true;
              }
              else {
                if (*(int *)(pbVar4 + 4) == iVar10) {
LAB_00517afd:
                  if (((((*pbVar4 & 2) == 0) || (((byte)*p_Var7 & 8) != 0)) &&
                      (((*local_4 & 1) == 0 || (((byte)*p_Var7 & 1) != 0)))) &&
                     (((*local_4 & 2) == 0 || (((byte)*p_Var7 & 2) != 0)))) goto LAB_00517b25;
                }
                else {
                  pbVar12 = (byte *)(*(int *)(pbVar4 + 4) + 8);
                  do {
                    bVar1 = *pbVar9;
                    bVar6 = bVar1 < *pbVar12;
                    if (bVar1 != *pbVar12) {
LAB_00517af4:
                      iVar10 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
                      goto LAB_00517af9;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar9[1];
                    bVar6 = bVar1 < pbVar12[1];
                    if (bVar1 != pbVar12[1]) goto LAB_00517af4;
                    pbVar9 = pbVar9 + 2;
                    pbVar12 = pbVar12 + 2;
                  } while (bVar1 != 0);
                  iVar10 = 0;
LAB_00517af9:
                  if (iVar10 == 0) goto LAB_00517afd;
                }
                bVar6 = false;
              }
              if (bVar6) {
                CatchIt(param_1,param_2,param_3,param_4,param_5,p_Var7,(_s_CatchableType *)*piVar11,
                        local_18,param_7,param_8);
                goto LAB_00517b83;
              }
            }
            p_Var7 = p_Var7 + 0x10;
          }
        }
LAB_00517b83:
        local_c = local_c + 1;
        local_18 = local_18 + 0x14;
      } while (local_c < local_8);
    }
    if (param_6 != '\0') {
      DestructExceptionObject(param_1,'\x01');
      return;
    }
  }
  else {
    if (param_6 == '\0') {
      FUN_00517c10(param_1,param_2,param_3,param_4,param_5,iVar2,param_7,param_8);
      return;
    }
    terminate();
  }
  return;
}


