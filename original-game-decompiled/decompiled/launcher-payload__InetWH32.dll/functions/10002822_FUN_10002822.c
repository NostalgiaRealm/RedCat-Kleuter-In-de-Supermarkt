
/* ==== FUN_10002822 @ 10002822 ==== 
 * signature: undefined4 * __cdecl FUN_10002822(undefined4 * param_1, uint param_2)
 * body: 10002822-1000292b
 */

undefined4 * __cdecl FUN_10002822(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *local_8;
  uint local_4;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_10002631(param_2);
    return puVar1;
  }
  if (param_2 != 0) {
    if (param_2 < 0xffffd001) {
      uVar5 = param_2 + 3 & 0xfffffffc;
      FUN_1000305c(9);
      piVar4 = (int *)param_1[-1];
      if ((piVar4[1] & 0xfffffffcU) - (int)param_1 != -4) {
        FUN_100031e1();
      }
      uVar2 = (*(uint *)(*piVar4 + 4) & 0xfffffffc) - (int)param_1;
      local_4 = uVar2;
      if ((uVar5 < uVar2) || (iVar3 = FUN_1000292c(piVar4,&local_4,uVar5), iVar3 == 0)) {
        if (((byte)piVar4[1] & 3) == 1) {
          piVar4[1] = piVar4[1] & 0xfffffffc;
        }
        if ((uVar5 < local_4) && (piVar4 = FUN_10002727(piVar4,uVar5), piVar4 != (int *)0x0)) {
          piVar4[1] = piVar4[1] & 0xfffffffdU | 1;
        }
        local_8 = param_1;
      }
      else {
        local_8 = (undefined4 *)FUN_1000268f(uVar5);
        if (local_8 != (undefined4 *)0x0) {
          puVar1 = param_1;
          puVar6 = local_8;
          for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar6 = *puVar1;
            puVar1 = puVar1 + 1;
            puVar6 = puVar6 + 1;
          }
          for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)puVar6 = *(undefined1 *)puVar1;
            puVar1 = (undefined4 *)((int)puVar1 + 1);
            puVar6 = (undefined4 *)((int)puVar6 + 1);
          }
          FUN_100027ba((int)param_1);
        }
      }
      FUN_100030c4(9);
      return local_8;
    }
    return (undefined4 *)0x0;
  }
  FUN_10002799((int)param_1);
  return (undefined4 *)0x0;
}


