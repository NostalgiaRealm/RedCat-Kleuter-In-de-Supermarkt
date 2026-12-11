
/* ==== FUN_004c7cee @ 004c7cee ==== 
 * signature: undefined __stdcall FUN_004c7cee(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 004c7cee-004c7ee5
 */

void FUN_004c7cee(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = param_3;
  if (*(int *)(DAT_00537970 + 0x5c) == 0) goto LAB_004c7ec8;
  if (((short)param_2 == 0) || (param_3 == (int *)0x0)) {
    FUN_004d625e(0xa0,2);
    FUN_004d63bb(2,&param_1);
    FUN_004d62ef();
    goto LAB_004c7ec8;
  }
  FUN_004d625e(0xa1,(short)param_2 + 4);
  FUN_004d63bb(2,&param_1);
  FUN_004d63bb(2,&param_2);
  if ((short)param_1 == 0x96) {
    FUN_00410816((undefined1 *)(*piVar1 + 2));
    if (6 < (short)param_2) {
      FUN_00410827((undefined1 *)(*piVar1 + 6));
    }
    if (10 < (short)param_2) {
      FUN_00410816((undefined1 *)(*piVar1 + 10));
    }
    FUN_004d6370((ushort)param_2,(void *)*piVar1);
    FUN_00410816((undefined1 *)(*piVar1 + 2));
    if (6 < (short)param_2) {
      FUN_00410827((undefined1 *)(*piVar1 + 6));
    }
    if (10 < (short)param_2) {
      FUN_00410816((undefined1 *)(*piVar1 + 10));
    }
  }
  else if ((short)param_1 == 0x9a) {
LAB_004c7de9:
    if ((short)param_2 == 8) {
      FUN_0041089f((undefined1 *)*piVar1,8);
    }
    FUN_004d6370((ushort)param_2,(void *)*piVar1);
    if ((short)param_2 == 8) {
      FUN_0041089f((undefined1 *)*piVar1,8);
    }
  }
  else if ((short)param_1 == 0xb6) {
    if ((short)param_2 == 4) {
      FUN_004108c1((undefined1 *)*piVar1,4);
    }
    FUN_004d6370((ushort)param_2,(void *)*piVar1);
    if ((short)param_2 == 4) {
      FUN_004108c1((undefined1 *)*piVar1,4);
    }
  }
  else {
    if ((short)param_1 == 200) {
      if (3 < (short)param_2) {
        FUN_004108c1((undefined1 *)*piVar1,4);
      }
      if (7 < (short)param_2) {
        FUN_00410827((undefined1 *)(*piVar1 + 4));
      }
      FUN_004d6370((ushort)param_2,(void *)*piVar1);
      if (3 < (short)param_2) {
        FUN_004108c1((undefined1 *)*piVar1,4);
      }
      if (7 < (short)param_2) {
        FUN_00410827((undefined1 *)(*piVar1 + 4));
      }
    }
    else if ((short)param_1 == 0xca) goto LAB_004c7de9;
    FUN_004d6370((ushort)param_2,(void *)*piVar1);
  }
  FUN_004d62ef();
LAB_004c7ec8:
  if (DAT_0052b498 == DAT_0052bef8) {
    FUN_004c7884((short)param_1,(ushort)param_2,piVar1);
  }
  return;
}


