
/* ==== FUN_004d6532 @ 004d6532 ==== 
 * signature: undefined __stdcall FUN_004d6532(undefined4 param_1, int * param_2)
 * body: 004d6532-004d65a7
 */

void FUN_004d6532(undefined4 param_1,int *param_2)

{
  int iVar1;
  short sVar2;
  undefined4 unaff_EBP;
  short sVar3;
  undefined4 local_c;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_6 = *(ushort *)*param_2;
  FUN_004d625e(param_1,local_6);
  FUN_004d63bb(2,&local_6);
  sVar2 = 0;
  FUN_004d63bb(8,(void *)(*param_2 + 2));
  sVar3 = (short)((int)(short)local_6 - 10U >> 2);
  if (0 < sVar3) {
    do {
      iVar1 = (int)sVar2;
      sVar2 = sVar2 + 1;
      local_c = *(undefined4 *)(*param_2 + 10 + iVar1 * 4);
      FUN_004d63bb(4,&local_c);
    } while (sVar2 < sVar3);
  }
  FUN_004d62ef();
  return;
}


