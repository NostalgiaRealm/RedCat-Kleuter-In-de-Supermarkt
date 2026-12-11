
/* ==== FUN_00466a35 @ 00466a35 ==== 
 * signature: undefined4 __stdcall FUN_00466a35(int * param_1, int * param_2, int * param_3)
 * body: 00466a35-00466a9f
 */

undefined4 FUN_00466a35(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar3 = *param_3;
  iVar6 = *(int *)(iVar3 + 8) + 0x18;
  piVar1 = (int *)(*param_1 * iVar6 + *(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x54) + 0x18 + iVar3
                  );
  iVar4 = *piVar1;
  piVar2 = (int *)(*param_2 * iVar6 + *(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x54) + 0x18 + iVar3
                  );
  iVar3 = *piVar2;
  if ((iVar4 == iVar3) && (piVar1[1] == piVar2[1])) {
    uVar5 = 0;
  }
  else if ((iVar4 < iVar3) || ((iVar4 == iVar3 && (piVar1[1] < piVar2[1])))) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}


