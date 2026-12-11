
/* ==== FUN_00416e70 @ 00416e70 ==== 
 * signature: undefined4 __stdcall FUN_00416e70(short param_1, byte * param_2)
 * body: 00416e70-00416f45
 */

undefined4 FUN_00416e70(short param_1,byte *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  size_t sVar4;
  undefined3 extraout_var;
  byte local_11c [264];
  undefined4 local_14;
  undefined2 local_e;
  undefined2 uStack_c;
  short local_a;
  undefined4 local_8;
  
  uVar2 = FUN_00416ce9(DAT_0052e5d8,param_1,param_2,&local_14,&local_e);
  if ((char)uVar2 == '\0') {
    local_8 = FUN_00416a42(param_1,local_e);
    uStack_c = (undefined2)local_8;
    local_a = (short)((uint)local_8 >> 0x10);
    while ((local_a != 0 &&
           (puVar3 = (undefined4 *)FUN_00417827(local_8), puVar3 != (undefined4 *)0x0))) {
      _memset(local_11c,0,0x106);
      sVar4 = FUN_0041581b(puVar3,1,local_11c,0x106);
      if (sVar4 != 0) {
        FUN_00416dab(DAT_0052e5d8,local_8,local_11c);
        bVar1 = FUN_0046b300(param_2,local_11c);
        if ((short)CONCAT31(extraout_var,bVar1) == 0) {
          return local_8;
        }
      }
      local_8 = FUN_00416a9c(local_8);
      uStack_c = (undefined2)local_8;
      local_a = (short)((uint)local_8 >> 0x10);
    }
    local_14 = FUN_004169b7(param_1);
  }
  return local_14;
}


