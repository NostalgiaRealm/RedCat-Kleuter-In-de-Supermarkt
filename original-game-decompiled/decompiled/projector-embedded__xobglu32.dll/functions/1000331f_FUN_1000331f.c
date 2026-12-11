
/* ==== FUN_1000331f @ 1000331f ==== 
 * signature: undefined4 __cdecl FUN_1000331f(undefined4 * param_1, int param_2)
 * body: 1000331f-1000356c
 */

undefined4 __cdecl FUN_1000331f(undefined4 *param_1,int param_2)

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
  local_1c = FUN_100023e4();
  if (((local_1c == (undefined4 *)0x0) || (local_18 = FUN_100023e4(), local_18 == (undefined4 *)0x0)
      ) || (local_14 = FUN_100023e4(), local_14 == (undefined4 *)0x0)) {
LAB_10003532:
    puVar2 = *local_8;
    while (puVar2 != (undefined4 *)0x0) {
      **local_8 = DAT_100061d8;
      DAT_100061d8 = *local_8;
      local_8 = local_8 + 1;
      puVar2 = *local_8;
    }
    return 0xffffffff;
  }
  uVar3 = FUN_100035d6((uint)param_1,&local_c);
  if (uVar3 == 0) {
    piVar4 = local_c;
    if (((byte)local_c[1] & 3) != 2) goto LAB_10003532;
  }
  else {
    piVar4 = *local_8;
    local_8 = local_8 + 1;
  }
  piVar4[1] = (int)param_1;
  piVar4[1] = (uint)param_1 & 0xfffffffd | 1;
  *param_1 = piVar4;
  if (uVar3 == 0xfffffffd) {
    DAT_100061e0 = (int)param_1 + param_2;
    FUN_1000356d(piVar4,param_2,0x100061dc,(int *)&local_8);
    PTR_DAT_100061d0 = (undefined *)piVar4;
    PTR_DAT_100061d4 = (undefined *)piVar4;
  }
  else {
    piVar6 = piVar4;
    if (uVar3 == 0xfffffffe) {
      uVar3 = FUN_100035d6(DAT_100061e0 - 1,&local_c);
      if (uVar3 != 1) {
        FUN_10003009();
      }
      uVar3 = local_c[1];
      uVar1 = *(uint *)(*local_c + 4);
      DAT_100061e0 = param_2 + (int)param_1;
      *piVar4 = (int)&DAT_100061dc;
      piVar5 = local_c;
      param_2 = (uVar1 & 0xfffffffc) - (uVar3 & 0xfffffffc);
    }
    else {
      if (uVar3 == 0xffffffff) {
        FUN_1000356d(piVar4,param_2,(int)PTR_DAT_100061d0,(int *)&local_8);
        PTR_DAT_100061d0 = (undefined *)piVar4;
        goto LAB_10003500;
      }
      if (uVar3 == 0) {
        piVar6 = (int *)*local_c;
        piVar5 = piVar4;
        if (piVar6 == &DAT_100061dc) {
          DAT_100061e0 = (local_c[1] & 0xfffffffcU) + param_2;
          goto LAB_10003500;
        }
      }
      else {
        if (((byte)local_c[1] & 3) != 2) goto LAB_10003532;
        if (((undefined4 *)*local_c == &DAT_100061dc) &&
           (uVar3 = (piVar4[1] & 0xfffffffcU) + param_2, DAT_100061e0 < uVar3)) {
          DAT_100061e0 = uVar3;
        }
        FUN_1000356d(piVar4,param_2,*local_c,(int *)&local_8);
        piVar5 = local_c;
        param_2 = (*(uint *)(*local_c + 4) & 0xfffffffc) - (local_c[1] & 0xfffffffcU);
      }
    }
    FUN_1000356d(piVar5,param_2,(int)piVar6,(int *)&local_8);
  }
LAB_10003500:
  if ((param_1 < (undefined4 *)(*(uint *)(PTR_DAT_100061d4 + 4) & 0xfffffffc)) &&
     (DAT_100061e4 <= ((*(uint *)(*piVar4 + 4) & 0xfffffffc) - (piVar4[1] & 0xfffffffcU)) - 4)) {
    PTR_DAT_100061d4 = (undefined *)piVar4;
  }
  return 0;
}


