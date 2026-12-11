
/* ==== FUN_004b7e7c @ 004b7e7c ==== 
 * signature: undefined __stdcall FUN_004b7e7c(int * param_1)
 * body: 004b7e7c-004b7ec2
 */

void FUN_004b7e7c(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((*(int *)(iVar1 + 0x34) != 0) && (*(int *)(iVar1 + 0x40) != 0)) {
    FUN_004b7948(iVar1);
    FUN_004b7902(param_1);
    if (DAT_0052b498 == DAT_0052bef8) {
      *(undefined4 *)(*param_1 + 0x38) = DAT_0052b49c;
    }
    else {
      *(undefined4 *)(*param_1 + 0x38) = DAT_0052b520;
    }
  }
  return;
}


