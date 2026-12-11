
/* ==== FUN_004c53aa @ 004c53aa ==== 
 * signature: undefined4 __stdcall FUN_004c53aa(int param_1, short param_2)
 * body: 004c53aa-004c543f
 */

undefined4 FUN_004c53aa(int param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((DAT_0052be9c == 0) || (*(short *)(param_1 + 0x20) < 2)) {
LAB_004c543b:
    uVar2 = 0;
  }
  else {
    if (param_2 < 0x10) {
      if (*(int *)(&DAT_00526600 + param_2 * 4) == 0) {
        if (param_2 < 0x10) goto LAB_004c543b;
        goto LAB_004c53e0;
      }
    }
    else {
LAB_004c53e0:
      if ((DAT_0052b870 == 0) || ((DAT_0052b86c != 0 && (param_2 != 0x24)))) goto LAB_004c543b;
    }
    iVar1 = _memcmp((void *)(DAT_0052bef4 + 0xf2),&DAT_0052b2d0,6);
    if (iVar1 == 0) {
      iVar1 = _memcmp((void *)(DAT_0052bef4 + 0xf8),&DAT_0052b2d8,6);
      if (iVar1 == 0) goto LAB_004c543b;
    }
    uVar2 = 1;
  }
  return uVar2;
}


