
/* ==== FUN_0046cdbc @ 0046cdbc ==== 
 * signature: undefined4 __stdcall FUN_0046cdbc(undefined4 param_1, int * param_2)
 * body: 0046cdbc-0046cf25
 */

undefined4 FUN_0046cdbc(undefined4 param_1,int *param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  short sVar6;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar4 = (undefined1 *)(*param_2 + 6);
  if ((DAT_00529af0 == (int *)0x0) || ((undefined1 *)*DAT_00529af0 == (undefined1 *)0x0)) {
    if (DAT_00529aec == 0) {
      FUN_0046cd6a();
    }
    local_8._2_2_ = 0;
    do {
      local_c = (undefined1 *)((uint)local_c & 0xffff);
      do {
        uVar2 = 0;
        do {
          iVar1 = (int)(short)uVar2;
          uVar3 = uVar2 | local_c._2_2_ << 5 | local_8._2_2_ << 10;
          uVar2 = uVar2 + 1;
          puVar4[uVar3] =
               (int)(short)(&DAT_00535560)[iVar1] + (int)(short)(&DAT_00535520)[local_c._2_2_] +
               (int)(short)(&DAT_005355a0)[local_8._2_2_] < 0x60e;
        } while ((short)uVar2 < 0x20);
        sVar6 = local_c._2_2_ + 1;
        local_c = (undefined1 *)CONCAT22(sVar6,(undefined2)local_c);
      } while (sVar6 < 0x20);
      local_8._2_2_ = local_8._2_2_ + 1;
    } while (local_8._2_2_ < 0x20);
    if (DAT_00529af0 == (int *)0x0) {
      DAT_00529af0 = FUN_004a8bb7(2000);
    }
    else {
      FUN_004a8dfd(DAT_00529af0,2000);
    }
    if ((DAT_00529af0 != (int *)0x0) && (*DAT_00529af0 != 0)) {
      local_8 = (undefined1 *)*DAT_00529af0;
      local_c = puVar4;
      FUN_004f487a(&local_c,&local_8,0x7fff);
      *local_8 = *local_c;
      local_8 = local_8 + 1;
      FUN_004a8dfd(DAT_00529af0,(int)local_8 - *DAT_00529af0);
    }
  }
  else {
    sVar6 = 0x7fff;
    puVar5 = &local_8;
    local_c = (undefined1 *)*DAT_00529af0;
    local_8 = puVar4;
    iVar1 = FUN_004a8dd7((int)DAT_00529af0);
    FUN_004f4384(&local_c,iVar1,puVar5,sVar6);
    *local_8 = *local_c;
  }
  return 1;
}


