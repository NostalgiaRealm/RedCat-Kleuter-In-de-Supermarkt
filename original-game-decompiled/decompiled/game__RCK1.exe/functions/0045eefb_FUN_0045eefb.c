
/* ==== FUN_0045eefb @ 0045eefb ==== 
 * signature: uint * __stdcall FUN_0045eefb(int * param_1)
 * body: 0045eefb-0045efe7
 */

uint * FUN_0045eefb(int *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int local_128 [70];
  uint *local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  piVar4 = local_128;
  for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = *param_1;
    param_1 = param_1 + 1;
    piVar4 = piVar4 + 1;
  }
  puVar1 = (uint *)FUN_0050471d(0x10,3);
  if (((puVar1 != (uint *)0x0) && (DAT_0052f748 = FUN_004e0921(local_128,&local_8), local_8 != 0))
     && (puVar2 = FUN_004266fa(0x4150504c,0), puVar2 != (uint *)0x0)) {
    *(uint **)*puVar1 = puVar2;
    DAT_0052f748 = FUN_00426eba(puVar2,local_8,DAT_0053488c);
    if (DAT_0052f748 == 0) {
      iVar3 = FUN_0042763a((int)puVar2,0x4c697374);
      local_10 = FUN_00426914((int)puVar2,iVar3);
      DAT_0052f748 = FUN_00426f30((int)puVar2);
      if (local_10 != (uint *)0x0) {
        *(uint **)(*puVar1 + 4) = local_10;
        iVar3 = FUN_0042763a((int)puVar2,0x44696374);
        DAT_0052f748 = FUN_004edbfc((int)puVar2,iVar3,&local_c);
        if (DAT_0052f748 == 0) {
          *(undefined4 *)(*puVar1 + 8) = local_c;
          return puVar1;
        }
      }
    }
  }
  FUN_0045f2dd(puVar1);
  return (uint *)0x0;
}


