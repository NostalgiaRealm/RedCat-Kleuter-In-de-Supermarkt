
/* ==== FUN_004939f1 @ 004939f1 ==== 
 * signature: undefined __stdcall FUN_004939f1(undefined4 * param_1, undefined4 * param_2)
 * body: 004939f1-00493a9c
 */

void FUN_004939f1(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_EBP;
  uint *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar2 = FUN_00417896(*param_1);
  if (iVar2 == 0) {
    return;
  }
  *param_2 = 0;
  uVar3 = FUN_004200d2(*param_1,&local_6);
  if ((char)uVar3 == '\0') {
    return;
  }
  iVar4 = FUN_00417827(*param_1);
  cVar1 = *(char *)(iVar4 + 0xe);
  if (cVar1 != '\x01') {
    if (cVar1 == '\x05') {
      uVar3 = FUN_00504b9c(*(undefined4 **)(iVar2 + 0x14),1);
      *param_2 = uVar3;
      goto LAB_00493a8a;
    }
    if (cVar1 != '\r') goto LAB_00493a8a;
  }
  local_c = (uint *)0x0;
  FUN_004bf2c1((undefined4 *)(iVar2 + 0x14),(int *)&local_c,(undefined4 *)(iVar2 + 0x1e),'\0');
  if ((DAT_0052f748 == 0) && (local_c != (uint *)0x0)) {
    uVar3 = FUN_00504b9c(local_c,1);
    *param_2 = uVar3;
    FUN_00504cea(local_c);
  }
LAB_00493a8a:
  FUN_00420028(*param_1,local_6);
  return;
}


