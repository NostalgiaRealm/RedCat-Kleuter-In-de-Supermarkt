
/* ==== FUN_00405fe4 @ 00405fe4 ==== 
 * signature: uint __stdcall FUN_00405fe4(int * param_1, byte * param_2)
 * body: 00405fe4-00406069
 */

uint FUN_00405fe4(int *param_1,byte *param_2)

{
  char cVar1;
  uint uVar2;
  uint3 extraout_var;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_11c [70];
  
  if (*(int *)(*param_1 + 0x28) < 1) {
    cVar1 = FUN_004ba178(local_11c,param_2,2,0xf,1,0x104);
    if (cVar1 == '\0') {
      uVar2 = (uint)extraout_var << 8;
    }
    else {
      FUN_004ba899(local_11c,param_2,0x104);
      puVar3 = FUN_00435a79(param_2);
      FUN_0050472d(*(uint **)(*param_1 + 0x20));
      *(undefined4 **)(*param_1 + 0x20) = puVar3;
      uVar4 = FUN_00405d5a(param_1);
      cVar1 = (char)uVar4;
      if (cVar1 != '\0') {
        uVar4 = FUN_00405f88(param_1,0);
      }
      uVar2 = CONCAT31((int3)((uint)uVar4 >> 8),cVar1);
    }
  }
  else {
    uVar2 = *param_1 & 0xffffff00;
  }
  return uVar2;
}


