
/* ==== FUN_0044f509 @ 0044f509 ==== 
 * signature: uint __stdcall FUN_0044f509(void)
 * body: 0044f509-0044f712
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0044f509(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  DAT_00533b28 = 0;
  DAT_00533b20 = (int *)0x0;
  DAT_00533b30 = (undefined4 *)0x0;
  DAT_00533b2c = 0;
  DAT_00533b38 = (undefined4 *)0x0;
  DAT_00533b34 = 0;
  DAT_00533b40 = (undefined4 *)0x0;
  DAT_00533b3c = 0;
  DAT_00533b44 = 0;
  uVar1 = FUN_00507800((int *)0x0,0,(int *)&DAT_00524e70,1);
  if (uVar1 == 0) {
    DAT_00529040 = 1;
    uVar1 = FUN_00445a24();
    if (uVar1 == 0) {
      _DAT_00533b24 = 0;
      uVar1 = FUN_00507ab0((int)DAT_00533b20);
      if ((((uVar1 == 0) && (uVar1 = FUN_00507cf0((int)DAT_00533b20), uVar1 == 0)) &&
          (uVar1 = FUN_004b6ba2((int)DAT_00533b20), uVar1 == 0)) &&
         ((uVar1 = FUN_004b2ceb((int)DAT_00533b20), uVar1 == 0 &&
          (uVar1 = FUN_0046353f((int)DAT_00533b20), uVar1 == 0)))) {
        FUN_0044f7fe();
        uVar1 = FUN_00507e80((undefined *)DAT_00533b20);
        if ((uVar1 == 0) && (uVar1 = FUN_0044f4f8(DAT_00533b20), uVar1 == 0)) {
          iVar2 = FUN_0044f9a6();
          piVar3 = (int *)FUN_00508130(iVar2);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x14))(piVar3,FUN_0044f728,piVar3);
            (**(code **)(*piVar3 + 8))(piVar3);
          }
          FUN_00508000(DAT_00533b20,(int *)&DAT_00524f70,&DAT_00524860,(int *)&DAT_00533b30);
          FUN_00508000(DAT_00533b20,(int *)&DAT_00524f70,&DAT_00524860,(int *)&DAT_00533b38);
          (**(code **)*DAT_00533b30)(DAT_00533b30,&DAT_00524f80,&DAT_00533b2c);
          (**(code **)*DAT_00533b38)(DAT_00533b38,&DAT_00524f80,&DAT_00533b34);
          FUN_00508000(DAT_00533b20,(int *)&DAT_00524f90,&DAT_00524890,(int *)&DAT_00533b40);
          (**(code **)*DAT_00533b40)(DAT_00533b40,&DAT_00524fa0,&DAT_00533b3c);
          uVar1 = FUN_0044cdc0(&DAT_00533b28,(undefined4 *)&DAT_00533b24);
          thunk_FUN_00485efd();
          FUN_004d39f9();
          if (uVar1 != 0) goto LAB_0044f709;
          uVar1 = thunk_FUN_004b6b03();
        }
      }
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
LAB_0044f709:
  FUN_0044f890();
  return uVar1;
}


