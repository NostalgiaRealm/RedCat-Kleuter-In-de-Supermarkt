
/* ==== FUN_004c4e3d @ 004c4e3d ==== 
 * signature: HBITMAP __stdcall FUN_004c4e3d(ushort param_1, undefined4 * param_2, short * param_3, int param_4)
 * body: 004c4e3d-004c4f3d
 */

HBITMAP FUN_004c4e3d(ushort param_1,undefined4 *param_2,short *param_3,int param_4)

{
  HBITMAP pHVar1;
  int iVar2;
  undefined4 local_8;
  
  if (((param_1 & 0x10) == 0) || (0 < *(short *)(param_2 + 1))) {
    iVar2 = 1;
    local_8 = *(undefined4 *)(*DAT_0052bf10 + 0x2a);
    FUN_004c4267((void *)*DAT_0052bf10,param_2,1,param_4);
    param_2 = (undefined4 *)*DAT_0052bf10;
  }
  else {
    iVar2 = 0;
  }
  if ((param_1 & 2) == 0) {
    DAT_0052b540 = 0;
  }
  else {
    FUN_004c4489(param_2,param_3,*(ushort *)((int)param_2 + 0x32) & 0x10,iVar2,param_4);
    if ((*(byte *)((int)param_2 + 0x33) & 2) != 0) {
      param_1 = param_1 & 0xfffe;
    }
  }
  if ((param_1 & 1) != 0) {
    if (*(short *)(param_2 + 8) < 9) {
      *(byte *)((int)param_2 + 0x33) = *(byte *)((int)param_2 + 0x33) | 1;
      FUN_004c43b9((int)param_2,1);
    }
    param_2[0x14] = *(undefined4 *)(**(int **)(*(int *)*DAT_005385b0 + 0x16) + 0x50);
  }
  if (((DAT_00537b88 != 0) && (DAT_0052b408 == 0)) && (*(short *)(DAT_0052b544 + 0xe) == 1)) {
    param_1 = param_1 | 4;
  }
  pHVar1 = (HBITMAP)0x0;
  if ((param_1 & 4) != 0) {
    pHVar1 = FUN_004c4b04((int)param_2,param_1,0,0);
  }
  if (iVar2 != 0) {
    *(undefined4 *)(*DAT_0052bf10 + 0x2a) = local_8;
  }
  return pHVar1;
}


