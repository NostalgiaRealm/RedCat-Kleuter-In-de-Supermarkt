
/* ==== FUN_004c8a5d @ 004c8a5d ==== 
 * signature: undefined4 __stdcall FUN_004c8a5d(short * param_1, void * param_2)
 * body: 004c8a5d-004c8b56
 */

undefined4 FUN_004c8a5d(short *param_1,void *param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  short local_8 [4];
  
  iVar2 = DAT_00537970;
  uVar7 = 0;
  piVar1 = *(int **)(DAT_00537970 + 0x1c);
  FUN_004e0245((short *)(*piVar1 + 2),param_1,local_8);
  if ((*param_1 < param_1[2]) && (param_1[1] < param_1[3])) {
    iVar5 = *piVar1;
    if (((*(int *)(iVar5 + 10) == DAT_0052bf1c) &&
        (bVar3 = FUN_004dd835((void *)(iVar5 + 2),local_8), bVar3)) &&
       (*(short *)(DAT_00537970 + 6) < 0)) {
      iVar5 = _memcmp(param_2,DAT_005386d8,8);
      if ((iVar5 == 0) || (iVar6 = _memcmp(param_2,DAT_005387d8,8), iVar6 == 0)) {
        if ((*(short *)(DAT_00537970 + 6) < 0) &&
           (*(short *)(**(int **)(DAT_00537970 + 2) + 0x20) < 9)) {
          if (iVar5 != 0) {
            bVar4 = (byte)*(undefined2 *)(DAT_00537970 + 0x54);
          }
          else {
            bVar4 = (byte)*(undefined2 *)(DAT_00537970 + 0x50);
          }
        }
        else {
          bVar4 = 0;
        }
        uVar7 = FUN_004c8905(**(int **)(iVar2 + 2),param_1,bVar4);
      }
    }
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}


