
/* ==== FUN_00444d2b @ 00444d2b ==== 
 * signature: short __stdcall FUN_00444d2b(short * param_1, undefined4 * param_2)
 * body: 00444d2b-00444e36
 */

short FUN_00444d2b(short *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  SIZE_T SVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  undefined4 uVar6;
  uint uVar8;
  int local_18;
  undefined *local_14;
  undefined4 local_10;
  undefined *local_c;
  undefined1 local_5;
  undefined3 uStack_4;
  undefined1 uStack_1;
  undefined2 uVar7;
  
  uStack_4 = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  uVar7 = (undefined2)((uint)unaff_EDI >> 0x10);
  uVar6 = CONCAT22(uVar7,1);
  local_c = (undefined *)0x0;
  local_10 = 0;
  FUN_00465e41(&local_14,&local_18);
  FUN_0042a447(DAT_00532a84);
  if (DAT_00532b38 != '\0') {
    uVar6 = CONCAT22(uVar7,*(undefined2 *)(**(int **)(*DAT_00532a84 + 0x16) + 0x20));
  }
  uVar1 = FUN_004c0066(0);
  _local_5 = CONCAT31(uStack_4,uVar1);
  sVar3 = FUN_00465c3b(&local_c,uVar6,param_1,0,0);
  if ((sVar3 != 0) && (sVar3 == -0x6c)) {
    uVar8 = 1;
    uVar4 = FUN_004ad84f(extraout_ECX,extraout_EDX,(int)param_1,(short)uVar6);
    SVar5 = FUN_004ad82f(param_1,(ushort)uVar4);
    cVar2 = FUN_004c00eb(SVar5,uVar8);
    if (cVar2 != '\0') {
      sVar3 = FUN_00465c3b(&local_c,uVar6,param_1,0,0);
    }
  }
  FUN_004c0066((char)_local_5);
  if (sVar3 == 0) {
    FUN_00465e58(local_c,0);
    cVar2 = FUN_00436c20((int)local_c,&local_10);
    if (cVar2 != '\0') {
      FUN_004d8234(param_1);
      FUN_00465d98();
    }
  }
  if ((sVar3 != 0) && (local_c != (undefined *)0x0)) {
    FUN_00465da2(local_c);
    local_c = (undefined *)0x0;
  }
  FUN_00465e58(local_14,local_18);
  *param_2 = local_c;
  return sVar3;
}


