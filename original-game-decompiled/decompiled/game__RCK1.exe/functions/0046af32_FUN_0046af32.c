
/* ==== FUN_0046af32 @ 0046af32 ==== 
 * signature: undefined4 __stdcall FUN_0046af32(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 0046af32-0046b07c
 */

undefined4
FUN_0046af32(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int local_4b4 [144];
  undefined4 local_274 [112];
  undefined4 local_b4 [24];
  undefined4 local_54 [8];
  undefined1 local_34 [32];
  code *local_14;
  code *local_10;
  undefined4 local_c;
  
  DAT_005298f0 = DAT_005298f0 + 1;
  do {
  } while (1 < DAT_005298f0);
  if (DAT_005298f4 == 0) {
    local_14 = FUN_0046b07d;
    local_10 = FUN_0046b099;
    local_c = 0;
    piVar3 = local_4b4;
    for (iVar1 = 0x90; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = 8;
      piVar3 = piVar3 + 1;
    }
    puVar2 = local_274;
    for (iVar1 = 0x70; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 9;
      puVar2 = puVar2 + 1;
    }
    puVar2 = local_b4;
    for (iVar1 = 0x18; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 7;
      puVar2 = puVar2 + 1;
    }
    puVar2 = local_54;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 8;
      puVar2 = puVar2 + 1;
    }
    DAT_00535474 = 7;
    FUN_0046aa25(local_4b4,0x120,0x101,0x5257f0,0x525870,&DAT_0053546c,&DAT_00535474,(int)local_34);
    piVar3 = local_4b4;
    for (iVar1 = 0x1e; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = 5;
      piVar3 = piVar3 + 1;
    }
    DAT_00535470 = 5;
    FUN_0046aa25(local_4b4,0x1e,0,0x5258f0,0x525968,&DAT_00535468,&DAT_00535470,(int)local_34);
    DAT_005298f4 = 1;
  }
  DAT_005298f0 = DAT_005298f0 + -1;
  *param_1 = DAT_00535474;
  *param_2 = DAT_00535470;
  *param_3 = DAT_0053546c;
  *param_4 = DAT_00535468;
  return 0;
}


