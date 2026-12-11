
/* ==== FUN_10004784 @ 10004784 ==== 
 * signature: undefined4 __cdecl FUN_10004784(undefined4 * param_1, int param_2)
 * body: 10004784-100049d1
 */

undefined4 __cdecl FUN_10004784(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 **local_8;
  
  local_8 = &local_1c;
  local_1c = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_10 = 0;
  local_1c = FUN_100031bc();
  if (((local_1c == (undefined4 *)0x0) || (local_18 = FUN_100031bc(), local_18 == (undefined4 *)0x0)
      ) || (local_14 = FUN_100031bc(), local_14 == (undefined4 *)0x0)) {
LAB_10004997:
    puVar2 = *local_8;
    while (puVar2 != (undefined4 *)0x0) {
      **local_8 = DAT_10009b00;
      DAT_10009b00 = *local_8;
      local_8 = local_8 + 1;
      puVar2 = *local_8;
    }
    return 0xffffffff;
  }
  uVar3 = FUN_10005052((uint)param_1,&local_c);
  if (uVar3 == 0) {
    piVar4 = local_c;
    if (((byte)local_c[1] & 3) != 2) goto LAB_10004997;
  }
  else {
    piVar4 = *local_8;
    local_8 = local_8 + 1;
  }
  piVar4[1] = (int)param_1;
  piVar4[1] = (uint)param_1 & 0xfffffffd | 1;
  *param_1 = piVar4;
  if (uVar3 == 0xfffffffd) {
    DAT_10009b08 = (int)param_1 + param_2;
    FUN_100049d2(piVar4,param_2,0x10009b04,(int *)&local_8);
    PTR_DAT_10009af8 = (undefined *)piVar4;
    PTR_DAT_10009afc = (undefined *)piVar4;
  }
  else {
    piVar6 = piVar4;
    if (uVar3 == 0xfffffffe) {
      uVar3 = FUN_10005052(DAT_10009b08 - 1,&local_c);
      if (uVar3 != 1) {
        FUN_100031e1();
      }
      uVar3 = local_c[1];
      uVar1 = *(uint *)(*local_c + 4);
      DAT_10009b08 = param_2 + (int)param_1;
      *piVar4 = (int)&DAT_10009b04;
      piVar5 = local_c;
      param_2 = (uVar1 & 0xfffffffc) - (uVar3 & 0xfffffffc);
    }
    else {
      if (uVar3 == 0xffffffff) {
        FUN_100049d2(piVar4,param_2,(int)PTR_DAT_10009af8,(int *)&local_8);
        PTR_DAT_10009af8 = (undefined *)piVar4;
        goto LAB_10004965;
      }
      if (uVar3 == 0) {
        piVar6 = (int *)*local_c;
        piVar5 = piVar4;
        if (piVar6 == &DAT_10009b04) {
          DAT_10009b08 = (local_c[1] & 0xfffffffcU) + param_2;
          goto LAB_10004965;
        }
      }
      else {
        if (((byte)local_c[1] & 3) != 2) goto LAB_10004997;
        if (((undefined4 *)*local_c == &DAT_10009b04) &&
           (uVar3 = (piVar4[1] & 0xfffffffcU) + param_2, DAT_10009b08 < uVar3)) {
          DAT_10009b08 = uVar3;
        }
        FUN_100049d2(piVar4,param_2,*local_c,(int *)&local_8);
        piVar5 = local_c;
        param_2 = (*(uint *)(*local_c + 4) & 0xfffffffc) - (local_c[1] & 0xfffffffcU);
      }
    }
    FUN_100049d2(piVar5,param_2,(int)piVar6,(int *)&local_8);
  }
LAB_10004965:
  if ((param_1 < (undefined4 *)(*(uint *)(PTR_DAT_10009afc + 4) & 0xfffffffc)) &&
     (DAT_10009b0c <= ((*(uint *)(*piVar4 + 4) & 0xfffffffc) - (piVar4[1] & 0xfffffffcU)) - 4)) {
    PTR_DAT_10009afc = (undefined *)piVar4;
  }
  return 0;
}


