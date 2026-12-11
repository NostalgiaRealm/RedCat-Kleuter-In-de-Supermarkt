
/* ==== FUN_0047fd97 @ 0047fd97 ==== 
 * signature: undefined __stdcall FUN_0047fd97(undefined4 param_1, undefined4 param_2, int * param_3, int * param_4)
 * body: 0047fd97-0047feff
 */

void FUN_0047fd97(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if ((*param_3 == 6) &&
     (cVar2 = (**(code **)(**(int **)param_3[1] + 0x18))
                        ((undefined4 *)param_3[1],param_1,param_2,param_4), cVar2 != '\0')) {
    return;
  }
  if ((char)param_1 == '\0') {
    cVar2 = '\x01';
    if (DAT_00535cfe <= DAT_00535d02 + 8) {
      uVar3 = FUN_0048317b(8);
      cVar2 = (char)uVar3;
    }
    if (cVar2 != '\0') {
      piVar4 = (int *)(*DAT_00535cfa + DAT_00535d02);
      *piVar4 = DAT_00535d06;
      piVar4[1] = DAT_00535d0a;
      DAT_00535d02 = DAT_00535d02 + 8;
    }
    DAT_00535d06 = *param_3;
    DAT_00535d0a = param_3[1];
    FUN_0048353d(&DAT_00535d06);
    cVar2 = '\x01';
    if (DAT_00535cfe <= DAT_00535d02 + 8) {
      uVar3 = FUN_0048317b(8);
      cVar2 = (char)uVar3;
    }
    if (cVar2 != '\0') {
      piVar4 = (int *)(*DAT_00535cfa + DAT_00535d02);
      *piVar4 = DAT_00535d06;
      piVar4[1] = DAT_00535d0a;
      DAT_00535d02 = DAT_00535d02 + 8;
      DAT_00535d06 = 4;
    }
    DAT_00535d0a = -0x7fffffff;
    DAT_00535db6 = FUN_00482d1a((ushort)param_2);
    (**(code **)(DAT_00535db6 * 0xe + 0x14 + *DAT_00535d32))();
    iVar1 = DAT_00535d0a;
    if (DAT_00535d8a == 0) {
      *param_4 = DAT_00535d06;
      param_4[1] = iVar1;
      FUN_0048252e();
    }
    else if (DAT_00535d8a == 4) {
      FUN_00482616(0x37);
    }
  }
  else {
    FUN_00482616(0x37);
  }
  return;
}


