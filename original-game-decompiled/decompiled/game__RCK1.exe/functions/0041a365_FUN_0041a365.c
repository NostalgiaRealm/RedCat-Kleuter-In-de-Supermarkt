
/* ==== FUN_0041a365 @ 0041a365 ==== 
 * signature: int __stdcall FUN_0041a365(undefined4 param_1, int * param_2)
 * body: 0041a365-0041a3d8
 */

int FUN_0041a365(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_EBP;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar1 = FUN_00417827(param_1);
  if (*param_2 == 100) {
    if (param_2[1] == 0x24c) {
      uVar2 = FUN_004200d2(param_1,&local_6);
      if ((char)uVar2 == '\0') {
        iVar1 = -0x7ffbfffe;
      }
      else {
        iVar1 = FUN_0044cacd(*(int **)(iVar1 + 0x14),param_2 + 2);
        FUN_00420028(param_1,local_6);
      }
    }
    else {
      iVar1 = -0x7ffbf444;
    }
  }
  else {
    iVar1 = -0x7ffbf445;
  }
  if (iVar1 != 0) {
    param_2[2] = 0;
  }
  return iVar1;
}


