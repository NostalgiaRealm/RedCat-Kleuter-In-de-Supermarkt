
/* ==== FUN_00420de5 @ 00420de5 ==== 
 * signature: undefined4 __stdcall FUN_00420de5(int * param_1, undefined4 param_2, undefined4 param_3, undefined1 param_4)
 * body: 00420de5-00420ed7
 */

undefined4 FUN_00420de5(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  int local_24 [5];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = FUN_004169b7((short)param_2);
  uVar2 = FUN_004207b2(local_24,100,param_4);
  if ((char)uVar2 != '\0') {
    if (param_1 == (int *)0x0) {
      local_8 = CONCAT22(param_2._2_2_ + -1,(short)param_2);
      local_8 = FUN_004b48e0(local_8);
      local_c._2_2_ = (short)((uint)local_8 >> 0x10);
      bVar6 = local_c._2_2_ != 0;
      local_c = local_8;
      if (bVar6) {
        do {
          if ((((short)param_3 <= (short)local_8) &&
              ((local_c = local_8, (short)param_3 != (short)local_8 ||
               (local_c = local_8, param_3._2_2_ < local_8._2_2_)))) ||
             (local_c = local_8, uVar4 = FUN_00420886(local_24,local_8), (char)uVar4 == '\0'))
          break;
          local_8 = FUN_004b48e0(local_8);
          local_c._2_2_ = (short)((uint)local_8 >> 0x10);
          bVar6 = local_c._2_2_ != 0;
          local_c = local_8;
        } while (bVar6);
      }
    }
    else {
      iVar5 = 1;
      iVar3 = FUN_00492330(param_1);
      if (0 < iVar3) {
        while (cVar1 = FUN_00492309(param_1,iVar5,&local_c), cVar1 != '\0') {
          uVar4 = FUN_004938ad(local_c);
          uVar4 = FUN_00420886(local_24,uVar4);
          if (((char)uVar4 == '\0') || (iVar5 = iVar5 + 1, iVar3 < iVar5)) break;
        }
      }
    }
    local_10 = FUN_00420ab6(local_24);
    FUN_00420790(local_24);
  }
  return local_10;
}


