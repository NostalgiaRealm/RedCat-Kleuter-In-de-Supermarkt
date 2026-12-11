
/* ==== FUN_00493d97 @ 00493d97 ==== 
 * signature: undefined4 __stdcall FUN_00493d97(uint * param_1, undefined1 * param_2)
 * body: 00493d97-00493e52
 */

undefined4 FUN_00493d97(uint *param_1,undefined1 *param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 1;
  }
  sVar1 = (short)*param_1;
  if ((((sVar1 < 1) || (*(short *)(*(int *)*DAT_0052e5d8 + 8) < sVar1)) ||
      (*(short *)((int)param_1 + 2) < 1)) ||
     (*(short *)(*(short *)(sVar1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe + *DAT_0052b1c0)
      < *(short *)((int)param_1 + 2))) {
    if ((*(short *)((int)param_1 + 2) < 0x7d01) && (0 < *(short *)((int)param_1 + 2)))
    goto LAB_00493e37;
  }
  else {
    iVar3 = FUN_00417827(*param_1);
    iVar4 = FUN_00417827(*param_1);
    cVar2 = FUN_004befa8((short)*(char *)(iVar4 + 0xe));
    if (cVar2 != '\0') {
      FUN_00420092(*param_1);
      return *(undefined4 *)(iVar3 + 0x14);
    }
    if (*(char *)(iVar3 + 0xe) == '\0') {
LAB_00493e37:
      FUN_00418005(3,*param_1,0x11,0,(uint *)0x0,0);
      iVar3 = FUN_00417827(*param_1);
      return *(undefined4 *)(iVar3 + 0x14);
    }
  }
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}


