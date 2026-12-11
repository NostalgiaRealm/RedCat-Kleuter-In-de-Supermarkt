
/* ==== FUN_00416fd8 @ 00416fd8 ==== 
 * signature: undefined4 __stdcall FUN_00416fd8(short param_1, byte * param_2, short param_3)
 * body: 00416fd8-004170f4
 */

undefined4 FUN_00416fd8(short param_1,byte *param_2,short param_3)

{
  bool bVar1;
  short sVar2;
  undefined4 uVar3;
  undefined3 extraout_var;
  undefined4 *puVar4;
  size_t sVar5;
  undefined3 extraout_var_00;
  byte local_11c [266];
  short local_12;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  _memset(local_11c,0,0x106);
  uVar3 = FUN_00416ce9(DAT_0052e5d8,param_1,param_2,&local_c,&local_12);
  sVar2 = local_12;
  if ((char)uVar3 != '\0') {
    if (param_3 == -1) {
      return local_c;
    }
    bVar1 = FUN_00417985(local_c,param_3);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      return local_c;
    }
    sVar2 = (short)((uint)local_c >> 0x10);
  }
  uVar3 = FUN_00416a42(param_1,sVar2);
  local_10._2_2_ = (short)((uint)uVar3 >> 0x10);
  sVar2 = local_10._2_2_;
  do {
    local_10 = uVar3;
    local_8 = local_10;
    if ((sVar2 == 0) || (puVar4 = (undefined4 *)FUN_00417827(local_10), puVar4 == (undefined4 *)0x0)
       ) {
      uVar3 = FUN_004169b7(param_1);
      return uVar3;
    }
    sVar5 = FUN_0041581b(puVar4,1,local_11c,0x106);
    if (sVar5 != 0) {
      if (local_12 < local_8._2_2_) {
        FUN_00416dab(DAT_0052e5d8,local_8,local_11c);
      }
      if (((param_3 == -1) || (*(char *)((int)puVar4 + 0xe) == param_3)) &&
         (bVar1 = FUN_0046b300(param_2,local_11c), (short)CONCAT31(extraout_var_00,bVar1) == 0)) {
        return local_8;
      }
    }
    uVar3 = FUN_00416a9c(local_8);
    local_10._2_2_ = (short)((uint)uVar3 >> 0x10);
    sVar2 = local_10._2_2_;
  } while( true );
}


