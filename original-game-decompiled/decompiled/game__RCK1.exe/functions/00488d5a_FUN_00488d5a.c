
/* ==== FUN_00488d5a @ 00488d5a ==== 
 * signature: short __stdcall FUN_00488d5a(int * param_1, int * param_2, char param_3)
 * body: 00488d5a-00488df9
 */

short FUN_00488d5a(int *param_1,int *param_2,char param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  short sVar4;
  
  *param_1 = 0;
  *param_2 = 0;
  sVar4 = (short)DAT_00535d0a;
  iVar2 = (int)(short)DAT_00535d0a;
  if (iVar2 == 0) {
    if (param_3 == '\0') {
      FUN_004825fe(0x19);
    }
  }
  else {
    if (iVar2 == 1) {
      piVar3 = (int *)(*DAT_00535cfa + -8 + DAT_00535d02);
      iVar2 = piVar3[1];
      *param_1 = *piVar3;
      param_1[1] = iVar2;
    }
    else {
      piVar3 = (int *)(*DAT_00535cfa + iVar2 * -8 + DAT_00535d02);
      iVar2 = piVar3[1];
      *param_1 = *piVar3;
      param_1[1] = iVar2;
      FUN_00483f83(2,1,param_2);
    }
    if (DAT_00535d8a == 0) {
      FUN_0048353d(param_1);
      if ((uint *)*param_2 != (uint *)0x0) {
        puVar1 = FUN_005047f5((uint *)*param_2,1);
        *param_2 = (int)puVar1;
      }
    }
    else {
      sVar4 = -1;
    }
  }
  return sVar4;
}


