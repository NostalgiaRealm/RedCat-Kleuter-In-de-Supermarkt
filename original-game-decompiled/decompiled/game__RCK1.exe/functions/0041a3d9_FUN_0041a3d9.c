
/* ==== FUN_0041a3d9 @ 0041a3d9 ==== 
 * signature: int __stdcall FUN_0041a3d9(uint param_1, int * param_2)
 * body: 0041a3d9-0041a46a
 */

int FUN_0041a3d9(uint param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 unaff_EBP;
  int iVar3;
  undefined4 local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar2 = FUN_00417827(param_1);
  if (*param_2 == 100) {
    if (param_2[1] == 0x24c) {
      puVar1 = (undefined4 *)(iVar2 + 0x14);
      FUN_004200d2(param_1,&local_6);
      local_c = *puVar1;
      iVar3 = FUN_0044cb0e((HPALETTE)param_2[2],puVar1);
      if (iVar3 == 0) {
        FUN_00435af9(&local_c);
        FUN_0041a307(iVar2);
        *(byte *)(iVar2 + 0xd) = *(byte *)(iVar2 + 0xd) | 8;
        FUN_00417aea(param_1,0x2004);
      }
      else {
        *puVar1 = local_c;
      }
      FUN_00420028(param_1,local_6);
    }
    else {
      iVar3 = -0x7ffbf444;
    }
  }
  else {
    iVar3 = -0x7ffbf445;
  }
  return iVar3;
}


