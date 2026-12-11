
/* ==== FUN_0049b4a5 @ 0049b4a5 ==== 
 * signature: undefined __stdcall FUN_0049b4a5(uint * param_1, ushort param_2)
 * body: 0049b4a5-0049b4ff
 */

void FUN_0049b4a5(uint *param_1,ushort param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_10;
  undefined2 uStack_c;
  uint local_8;
  
  local_8 = *param_1;
  iVar2 = FUN_00417827(local_8);
  if (iVar2 != 0) {
    cVar1 = FUN_004befa8((short)*(char *)(iVar2 + 0xe));
    if (cVar1 != '\0') {
      FUN_0042b0f9(param_2,&local_10);
      *(undefined4 *)(iVar2 + 0x1e) = local_10;
      *(undefined2 *)(iVar2 + 0x22) = uStack_c;
      FUN_00417aea(local_8,4);
      FUN_0043549d(local_8);
    }
  }
  return;
}


