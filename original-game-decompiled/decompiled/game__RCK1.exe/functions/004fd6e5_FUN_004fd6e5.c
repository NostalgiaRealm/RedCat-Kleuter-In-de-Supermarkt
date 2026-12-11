
/* ==== FUN_004fd6e5 @ 004fd6e5 ==== 
 * signature: undefined4 __stdcall FUN_004fd6e5(undefined4 param_1, LPRECT param_2, int param_3, DWORD param_4, DWORD param_5, short param_6, short param_7, int * param_8, int * param_9)
 * body: 004fd6e5-004fd77e
 */

undefined4
FUN_004fd6e5(undefined4 param_1,LPRECT param_2,int param_3,DWORD param_4,DWORD param_5,short param_6
            ,short param_7,int *param_8,int *param_9)

{
  int iVar1;
  LONG LVar2;
  int iVar3;
  LONG LVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar1 = param_2->left;
  LVar2 = param_2->right;
  iVar3 = param_2->top;
  LVar4 = param_2->bottom;
  param_2->right = param_6 + iVar1;
  param_2->bottom = param_7 + iVar3;
  AdjustWindowRectEx(param_2,param_4,0,param_5);
  iVar5 = DAT_0052c3b8;
  if (param_3 != 0) {
    iVar6 = FUN_004b663e(4);
    param_2->bottom = param_2->bottom + (iVar5 - iVar6);
  }
  *param_8 = (int)(short)((short)param_2->right - (short)param_2->left);
  *param_9 = (int)(short)((short)param_2->bottom - (short)param_2->top);
  if (((short)((short)LVar2 - (short)iVar1) != param_6) ||
     (uVar7 = 0, (short)((short)LVar4 - (short)iVar3) != param_7)) {
    uVar7 = 1;
  }
  return uVar7;
}


