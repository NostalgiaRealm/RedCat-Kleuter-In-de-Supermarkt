
/* ==== FUN_0043794b @ 0043794b ==== 
 * signature: short __stdcall FUN_0043794b(uint * param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 0043794b-004379fb
 */

short FUN_0043794b(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  cVar1 = FUN_004dc975();
  if ((cVar1 == '\0') && (DAT_0052f73a == '\0')) {
    sVar3 = -1;
  }
  else {
    sVar3 = 0;
    bVar2 = FUN_004bbf9a(param_2);
    if (bVar2) {
      FUN_00418005(10,*param_1,0x11,0,(uint *)0x0,0);
      iVar4 = FUN_00417827(*param_1);
      if (iVar4 != 0) {
        iVar5 = FUN_004bbff2(param_2);
        FUN_00410444((uint *)(iVar4 + 0x20),'\x0f',2,(uint)(iVar5 == 0x2e415649));
        uVar6 = FUN_00437ad9(*param_1,param_4,param_2,1,0,(byte *)0x0);
        sVar3 = (short)uVar6;
        if (sVar3 == 0) {
          if ((short)param_2[1] != 4) {
            FUN_00417faa(*param_1,8);
          }
          sVar3 = 0;
        }
      }
    }
    else {
      sVar3 = -0x2b;
    }
  }
  return sVar3;
}


