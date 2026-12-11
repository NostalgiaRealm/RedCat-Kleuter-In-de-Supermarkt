
/* ==== FUN_004c81ae @ 004c81ae ==== 
 * signature: undefined __stdcall FUN_004c81ae(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 004c81ae-004c8267
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c81ae(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6)

{
  code *pcVar1;
  ushort uVar2;
  
  _DAT_00537b80 = param_3;
  uVar2 = 0;
  _DAT_00537b84 = param_4;
  _DAT_00537b70 = param_5;
  _DAT_00537b74 = param_6;
  DAT_00537b3c = 0;
  FUN_004ce064((int)param_1,param_3,param_4,(int)param_2,param_5,param_6,0);
  FUN_004cdbc9(param_1,param_2,0);
  pcVar1 = (code *)FUN_004c812e((int)param_1);
  if (((pcVar1 != (code *)0x0) && (DAT_00537b1c != 0)) && (DAT_00537b36 != 0)) {
    do {
      uVar2 = uVar2 + 1;
      (*pcVar1)(DAT_00537b14,DAT_00537b28,DAT_00537b1c);
      DAT_00537b28 = DAT_00537b28 + DAT_00537b30;
      DAT_00537b14 = DAT_00537b14 + DAT_00537b18;
    } while (uVar2 < DAT_00537b36);
  }
  if (DAT_00537b3c != 0) {
    FUN_004a8d9f(DAT_00537b3c);
  }
  return;
}


