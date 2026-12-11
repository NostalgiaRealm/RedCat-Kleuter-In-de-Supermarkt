
/* ==== FUN_0045916d @ 0045916d ==== 
 * signature: char __stdcall FUN_0045916d(ushort param_1, short * param_2, uint param_3)
 * body: 0045916d-00459270
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0045916d(ushort param_1,short *param_2,uint param_3)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  
  if (((code *)PTR_FUN_0052b30c == FUN_00459271) || (DAT_005291a8 != 0)) {
    if (DAT_00529174 == 0) {
      if ((DAT_00529120 == 0) && (_DAT_0052913c = _DAT_0052913c + -1, _DAT_0052913c < 0)) {
        DAT_00529168 = 1;
        _DAT_0052913c = DAT_00529138;
      }
      if (param_3 == 0) {
        sVar2 = 0;
      }
      else if (param_3 < 0x7ff) {
        sVar2 = (short)param_3 << 4;
      }
      else {
        sVar2 = 0x7fff;
      }
      piVar3 = FUN_00457c61(param_1,(undefined4 *)param_2,sVar2);
      if (piVar3 == (int *)0x0) {
        param_2[1] = -1;
        param_2[2] = -1;
        *param_2 = 0;
        *(undefined4 *)(param_2 + 3) = *DAT_00538708;
        *(undefined4 *)(param_2 + 5) = DAT_00538328;
        param_2[7] = DAT_00538324;
      }
      else {
        FUN_00457985(piVar3);
      }
    }
    else {
      FUN_004aa73b(0xffff);
      DAT_00529174 = 0;
    }
    sVar2 = *param_2;
    if (sVar2 == 1) {
      FUN_0043fa5b((HWND)0x0);
      sVar2 = *param_2;
    }
    cVar1 = '\x01' - (sVar2 == 0);
  }
  else {
    DAT_005291a8 = 1;
    cVar1 = (*(code *)PTR_FUN_0052b30c)((int)(short)param_1,param_2);
    DAT_005291a8 = 0;
  }
  return cVar1;
}


