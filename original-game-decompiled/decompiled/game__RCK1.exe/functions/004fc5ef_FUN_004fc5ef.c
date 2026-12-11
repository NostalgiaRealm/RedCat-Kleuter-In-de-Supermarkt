
/* ==== FUN_004fc5ef @ 004fc5ef ==== 
 * signature: bool __stdcall FUN_004fc5ef(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 004fc5ef-004fc681
 */

bool FUN_004fc5ef(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBP;
  bool bVar4;
  char local_38 [6];
  short local_32 [15];
  undefined4 local_14;
  undefined4 local_10;
  undefined *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar2 = FUN_00417827(param_2);
  bVar4 = false;
  local_14 = *param_5;
  local_10 = param_5[1];
  uVar3 = FUN_004200d2(param_2,&local_6);
  if ((char)uVar3 != '\0') {
    iVar2 = FUN_004fb9d0(local_38,iVar2,&local_14);
    if (iVar2 != 0) {
      FUN_004dda4b(&local_c);
      FUN_004e006e(DAT_00532b4e);
      uVar1 = FUN_004df705(param_4,local_32);
      bVar4 = (char)uVar1 != '\0';
      if (bVar4) {
        FUN_004fc544(local_38,param_4);
      }
      FUN_004e006e(local_c);
    }
  }
  FUN_00420028(param_2,local_6);
  return bVar4;
}


