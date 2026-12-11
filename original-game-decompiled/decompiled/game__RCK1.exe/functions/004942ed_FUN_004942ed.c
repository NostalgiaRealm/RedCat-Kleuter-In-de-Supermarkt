
/* ==== FUN_004942ed @ 004942ed ==== 
 * signature: undefined __stdcall FUN_004942ed(uint * param_1, ushort param_2, short * param_3, uint param_4, uint param_5)
 * body: 004942ed-004943fe
 */

void FUN_004942ed(uint *param_1,ushort param_2,short *param_3,uint param_4,uint param_5)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  short local_18 [10];
  
  cVar2 = FUN_00420092(*param_1);
  if (cVar2 != '\0') {
    piVar3 = (int *)FUN_004942b8(param_1);
    if (piVar3 != (int *)0x0) {
      bVar1 = false;
      FUN_004fadfe(piVar3,local_18);
      if ((*(short *)(*piVar3 + 0x3c) == 0) && (0 < (short)param_2)) {
        bVar1 = true;
        FUN_004dedc3((short *)(*piVar3 + 8),-2000,-2000);
        FUN_004efe60(&DAT_005286a4,1,piVar3);
      }
      if ((int)*(short *)(*piVar3 + 0x3c) < (int)param_5) {
        param_5 = (int)*(short *)(*piVar3 + 0x3c);
      }
      FUN_00436cc6(param_4,param_5,piVar3);
      if ((short)param_2 < 1) {
        FUN_004f05d6(piVar3);
      }
      else {
        FUN_0046be00();
        FUN_004f3e87(param_2,param_3,0,piVar3);
        FUN_0046be00();
      }
      if (bVar1) {
        FUN_004ef07d(0,(int)*(short *)(*piVar3 + 0x3c),piVar3);
        FUN_004ef9b6(piVar3);
        FUN_004dedc3((short *)(*piVar3 + 8),2000,2000);
      }
      FUN_004fadcc(piVar3,local_18);
      FUN_004fb79e(*param_1,'\x01' - (param_2 == 8));
      FUN_00417aea(*param_1,5);
      FUN_0043549d(*param_1);
    }
  }
  return;
}


