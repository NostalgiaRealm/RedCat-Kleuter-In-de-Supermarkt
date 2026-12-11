
/* ==== FUN_00405c26 @ 00405c26 ==== 
 * signature: undefined __stdcall FUN_00405c26(int * param_1)
 * body: 00405c26-00405c73
 */

void FUN_00405c26(int *param_1)

{
  int iVar1;
  
  if ((*(int *)(*param_1 + 0x18) != -1) && (iVar1 = *(int *)(*param_1 + 8), iVar1 != 0)) {
    FUN_004ff94e(iVar1);
    FUN_00457770(param_1);
    if (*(int *)(*param_1 + 8) == DAT_0052f6d4) {
      DAT_0052f6d4 = 0;
    }
    FUN_004ff063(*(undefined **)(*param_1 + 0x10));
    *(undefined4 *)(*param_1 + 8) = 0;
  }
  return;
}


