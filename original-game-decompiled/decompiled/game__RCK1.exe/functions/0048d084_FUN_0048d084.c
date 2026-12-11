
/* ==== FUN_0048d084 @ 0048d084 ==== 
 * signature: bool __stdcall FUN_0048d084(int * param_1, undefined4 param_2, short param_3, int param_4)
 * body: 0048d084-0048d12a
 */

bool FUN_0048d084(int *param_1,undefined4 param_2,short param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_EDI;
  undefined4 uVar5;
  bool bVar6;
  
  bVar1 = true;
  uVar4 = (uint)param_3;
  uVar5 = CONCAT22((short)((uint)unaff_EDI >> 0x10),*(short *)(*param_1 + 8));
  if (uVar4 == 0x2bf) {
    if ((char)param_2 != '\0') {
      FUN_00482616(0x39);
      return true;
    }
    *(int *)(param_4 + 4) = (int)*(short *)(*param_1 + 8);
    goto LAB_0048d108;
  }
  if (uVar4 == 0x2cf) {
    uVar2 = FUN_00498271(uVar5);
    if ((char)uVar2 != '\0') {
      uVar2 = 0x28;
      goto LAB_0048d0fb;
    }
  }
  else if ((uVar4 == 0x2d0) && (uVar2 = FUN_00498271(uVar5), (char)uVar2 != '\0')) {
    uVar2 = 0x27;
LAB_0048d0fb:
    FUN_004983a9(uVar5,param_2,uVar2,(double *)(param_4 + 4));
    goto LAB_0048d108;
  }
  bVar1 = false;
LAB_0048d108:
  bVar6 = true;
  if (!bVar1) {
    iVar3 = FUN_0049a820(uVar5,param_2,uVar4,param_4);
    bVar6 = iVar3 == 0;
  }
  return bVar6;
}


