
/* ==== FUN_0040880c @ 0040880c ==== 
 * signature: undefined * __stdcall FUN_0040880c(int * param_1)
 * body: 0040880c-00408952
 */

undefined * FUN_0040880c(int *param_1)

{
  int *piVar1;
  int local_74 [12];
  int local_44 [8];
  uint local_24 [2];
  uint local_1c [2];
  int local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined *local_8;
  
  piVar1 = param_1 + 8;
  if (*(int *)*piVar1 == 0) {
    local_e = 0;
    local_c = 0;
    local_10 = 0xffff;
    FUN_00465e41(&local_8,&local_14);
    if ((*(byte *)(*piVar1 + 9) & 0x80) == 0) {
      FUN_00465e58(DAT_00532b74,0);
    }
    else {
      FUN_004e006e(DAT_00532b4e);
    }
    FUN_004dd9aa((undefined2 *)local_1c);
    piVar1 = param_1 + 2;
    FUN_004df94e((uint *)&local_10);
    FUN_004df3d8();
    FUN_004df4d8(2,2);
    FUN_004ded2f(((short *)*piVar1)[1] + 2,*(short *)*piVar1 + 2);
    FUN_004deb38(*(short *)(*piVar1 + 6) + -2,*(short *)(*piVar1 + 4) + -2);
    FUN_004ded2f(*(short *)(*piVar1 + 2) + 2,*(short *)(*piVar1 + 4) + -2);
    FUN_004deb38(((short *)*piVar1)[3] + -2,*(short *)*piVar1 + 2);
    FUN_004d81b8((short *)*piVar1);
    FUN_004df3d8();
    FUN_004df94e(local_1c);
    FUN_00465e58(local_8,local_14);
  }
  else {
    FUN_0040868d((int)param_1,local_24);
    FUN_004086be((int)param_1,local_44);
    FUN_0040873f(param_1,local_74);
    local_8 = (undefined *)FUN_0044d889(*(int **)*piVar1,local_74,local_24,local_44);
    FUN_004575f1(local_44);
  }
  return local_8;
}


