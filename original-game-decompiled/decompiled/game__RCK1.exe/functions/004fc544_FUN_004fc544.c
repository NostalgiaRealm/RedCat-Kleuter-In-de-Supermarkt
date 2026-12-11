
/* ==== FUN_004fc544 @ 004fc544 ==== 
 * signature: undefined __stdcall FUN_004fc544(char * param_1, undefined4 param_2)
 * body: 004fc544-004fc5ee
 */

void FUN_004fc544(char *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  short sVar3;
  short local_c [2];
  short local_8;
  
  DAT_0053744c = 0xc;
  uVar1 = FUN_00459283();
  DAT_00537450 = uVar1 + 0xc;
  uVar2 = FUN_004fbcf7((int)param_1,local_c);
  if ((char)uVar2 == '\0') {
    FUN_004e0172(local_c,param_2._2_2_,(short)param_2,param_2._2_2_,(short)param_2);
  }
  if ((int)(short)param_2 < *(short *)(param_1 + 6) + 0xf) {
    sVar3 = 0x14;
  }
  else {
    if ((short)param_2 < local_c[0]) {
      FUN_004fc402(param_1,0x16);
      return;
    }
    if ((short)param_2 < local_8) {
      FUN_004fc328(param_1,0x81,param_2);
      return;
    }
    if ((int)(short)param_2 < *(short *)(param_1 + 10) + -0x10) {
      FUN_004fc402(param_1,0x17);
      return;
    }
    sVar3 = 0x15;
  }
  FUN_004fc455(param_1,sVar3,param_2);
  return;
}


