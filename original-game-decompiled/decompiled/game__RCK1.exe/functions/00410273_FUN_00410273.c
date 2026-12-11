
/* ==== FUN_00410273 @ 00410273 ==== 
 * signature: uint __stdcall FUN_00410273(int * param_1, byte * param_2)
 * body: 00410273-0041038f
 */

uint FUN_00410273(int *param_1,byte *param_2)

{
  void *_Src;
  int *piVar1;
  int *piVar2;
  SIZE_T SVar3;
  uint uVar4;
  LPVOID pvVar5;
  uint local_c;
  HGLOBAL local_8;
  
  local_c = FUN_004101f4(*(int *)(param_2 + 0x20));
  if ((local_c == 0) && ((*param_2 & 1) == 0)) {
    _Src = *(void **)(param_2 + 0x20);
    local_c = 0xffffffff;
    piVar1 = *(int **)(*param_1 + 0x48);
    piVar2 = (int *)FUN_004ca8d6(piVar1);
    if (piVar2 != (int *)0x0) {
      if (*(HGLOBAL *)(*param_1 + 0x4c) == (HGLOBAL)0x0) {
        local_8 = GlobalAlloc(2,*(SIZE_T *)((int)_Src + 0x14));
        *(undefined1 *)(*param_1 + 0x5a) = 2;
      }
      else {
        SVar3 = GlobalSize(*(HGLOBAL *)(*param_1 + 0x4c));
        if (SVar3 == *(SIZE_T *)((int)_Src + 0x14)) {
          local_8 = *(HGLOBAL *)(*param_1 + 0x4c);
        }
        else {
          GlobalUnlock(*(HGLOBAL *)(*param_1 + 0x4c));
          local_8 = GlobalReAlloc(*(HGLOBAL *)(*param_1 + 0x4c),*(SIZE_T *)((int)_Src + 0x14),2);
          *(undefined1 *)(*param_1 + 0x5a) = 2;
        }
      }
      if (local_8 != (HGLOBAL)0x0) {
        *(HGLOBAL *)(*param_1 + 0x4c) = local_8;
        FID_conflict__memcpy((void *)*piVar2,_Src,0x28);
        *(undefined4 *)*piVar2 = 0x28;
        uVar4 = FUN_00431e63((int)_Src);
        FID_conflict__memcpy((void *)(*piVar2 + 0x28),(void *)((int)_Src + 0x28),uVar4 << 2);
        pvVar5 = GlobalLock(local_8);
        FUN_004ca8f2(piVar1,piVar2,(int)pvVar5);
        if (*(short *)(*piVar1 + 0x20) < 9) {
          FUN_004ca873(*piVar2,*(int **)(*piVar1 + 0x2a));
        }
        local_c = 0;
      }
    }
  }
  return local_c;
}


