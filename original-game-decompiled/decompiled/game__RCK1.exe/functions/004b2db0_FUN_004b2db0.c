
/* ==== FUN_004b2db0 @ 004b2db0 ==== 
 * signature: undefined4 __stdcall FUN_004b2db0(int param_1, uint param_2, short * param_3)
 * body: 004b2db0-004b2e2e
 */

undefined4 FUN_004b2db0(int param_1,uint param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  undefined2 unaff_BP;
  bool bVar3;
  
  bVar3 = (param_2 & 2) == 0;
  iVar2 = FUN_004a5732();
  if (iVar2 == 0) {
    FUN_004a5786(1,param_1,CONCAT22(unaff_BP,CONCAT11(bVar3,(char)((param_2 & 0x10) >> 4))),
                 (param_2 & 1) != 0,'\x01',bVar3,'\0');
    sVar1 = FUN_004b2fb6();
    *param_3 = sVar1;
    if (sVar1 == 0) {
      return 1;
    }
    FUN_004b2e2f(1,0);
  }
  else {
    *param_3 = -1;
  }
  return 0;
}


