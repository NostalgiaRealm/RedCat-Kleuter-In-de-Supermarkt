
/* ==== FUN_004174fc @ 004174fc ==== 
 * signature: undefined __stdcall FUN_004174fc(undefined4 * param_1, short param_2, byte * param_3, ushort param_4)
 * body: 004174fc-00417578
 */

void FUN_004174fc(undefined4 *param_1,short param_2,byte *param_3,ushort param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_11c [70];
  
  iVar2 = param_2 * 0x18;
  piVar3 = (int *)(*(short *)(*(int *)*param_1 + 8 + iVar2) * 0x168 + -0x13a + *DAT_0052b1c0);
  piVar4 = local_11c;
  for (iVar1 = 0x46; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  if ((*(int *)(*(int *)*param_1 + iVar2) == 0) ||
     (*(char *)(*(int *)*param_1 + iVar2 + 0x10) == '\0')) {
    param_3[1] = 0;
    *param_3 = 0;
  }
  else {
    FUN_004ba9ad(local_11c,param_3,param_4,'\0');
  }
  return;
}


