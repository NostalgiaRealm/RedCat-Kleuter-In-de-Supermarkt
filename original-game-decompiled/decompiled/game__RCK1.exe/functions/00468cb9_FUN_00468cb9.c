
/* ==== FUN_00468cb9 @ 00468cb9 ==== 
 * signature: undefined __stdcall FUN_00468cb9(uint * param_1, uint * param_2, uint * param_3, uint * param_4, uint param_5, uint * param_6)
 * body: 00468cb9-00468d7e
 */

void FUN_00468cb9(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5,uint *param_6
                 )

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  
  if (((byte)((ushort)(short)param_1[1] >> 8) & 0xc0) == 0xc0) {
    param_1 = *(uint **)*param_1;
  }
  if (((byte)((ushort)(short)param_2[1] >> 8) & 0xc0) == 0xc0) {
    param_2 = *(uint **)*param_2;
  }
  if (((((short)param_1[1] < 0) && ((short)param_2[1] < 0)) &&
      (sVar1 = (short)param_1[8], (short)param_2[8] == sVar1)) && ((1 < sVar1 && (sVar1 < 9)))) {
    piVar2 = *(int **)((int)param_1 + 0x2a);
    piVar4 = (int *)FUN_0042a43f();
    piVar4 = *(int **)(**(int **)(*piVar4 + 0x16) + 0x2a);
    uVar3 = *(undefined4 *)*piVar2;
    uVar5 = FUN_004145f7(piVar2,piVar4);
    piVar4 = (int *)*piVar4;
    if ((char)uVar5 == '\0') {
      *(int *)*piVar2 = *piVar4 + 1;
    }
    else {
      *(int *)*piVar2 = *piVar4;
    }
    FUN_004c589a(param_1,param_2,param_3,param_4,param_5,param_6);
    *(undefined4 *)*piVar2 = uVar3;
  }
  else {
    FUN_004c589a(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}


