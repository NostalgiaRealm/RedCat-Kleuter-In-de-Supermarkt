
/* ==== FUN_004dd18b @ 004dd18b ==== 
 * signature: undefined4 __stdcall FUN_004dd18b(int * param_1, undefined4 * param_2)
 * body: 004dd18b-004dd27f
 */

undefined4 FUN_004dd18b(int *param_1,undefined4 *param_2)

{
  HGLOBAL pvVar1;
  undefined4 uVar2;
  LPVOID _Src;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar3;
  int iVar4;
  HGLOBAL hMem;
  HGLOBAL pvVar5;
  SIZE_T _Size;
  byte local_114 [264];
  SIZE_T local_c;
  int local_8;
  
  iVar4 = 0;
  hMem = (HGLOBAL)0x0;
  *param_2 = 0;
  local_8 = -1;
  FUN_004ba899(param_1,local_114,0x104);
  pvVar1 = (HGLOBAL)FUN_00505a63();
  pvVar5 = pvVar1;
  if (pvVar1 == (HGLOBAL)0x0) {
    iVar4 = FUN_005059c7();
    pvVar1 = (HGLOBAL)FUN_00505ce0();
    pvVar5 = pvVar1;
    if (pvVar1 == (HGLOBAL)0x0) {
      hMem = (HGLOBAL)FUN_00505a70();
      pvVar1 = (HGLOBAL)FUN_00505ce0();
      pvVar5 = pvVar1;
      if (hMem == (HGLOBAL)0x0) goto LAB_004dd256;
      pvVar5 = (HGLOBAL)0x0;
      local_c = GlobalSize(hMem);
      pvVar1 = (HGLOBAL)0x0;
      if (local_c != 0) {
        uVar2 = FUN_00504cda(local_c);
        *param_2 = uVar2;
        pvVar1 = (HGLOBAL)FUN_004a9224();
        pvVar5 = (HGLOBAL)(int)(short)pvVar1;
        if (pvVar5 == (HGLOBAL)0x0) {
          _Size = local_c;
          _Src = GlobalLock(hMem);
          FID_conflict__memcpy(*(void **)*param_2,_Src,_Size);
          pvVar1 = (HGLOBAL)GlobalUnlock(hMem);
        }
      }
    }
  }
  if (hMem != (HGLOBAL)0x0) {
    pvVar1 = GlobalFree(hMem);
  }
LAB_004dd256:
  uVar3 = (undefined2)((uint)pvVar1 >> 0x10);
  if (iVar4 != 0) {
    FUN_00505882();
    uVar3 = extraout_var;
  }
  if (local_8 != -1) {
    FUN_00505841();
    uVar3 = extraout_var_00;
  }
  return CONCAT22(uVar3,(short)pvVar5);
}


