
/* ==== FUN_004fc328 @ 004fc328 ==== 
 * signature: undefined __stdcall FUN_004fc328(char * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004fc328-004fc3d9
 */

void FUN_004fc328(char *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  short local_1c [2];
  short local_18;
  short local_14;
  undefined2 uStack_12;
  short local_10;
  undefined2 uStack_e;
  short local_c;
  undefined2 uStack_a;
  short local_8;
  undefined2 uStack_6;
  
  uVar1 = FUN_004fbcf7((int)param_1,local_1c);
  if ((char)uVar1 != '\0') {
    local_c = (short)*(undefined4 *)(param_1 + 6);
    local_c = local_c + 0x10;
    uStack_a = (undefined2)((uint)*(undefined4 *)(param_1 + 6) >> 0x10);
    local_8 = (short)*(undefined4 *)(param_1 + 10);
    local_8 = local_8 + -0x10;
    uStack_6 = (undefined2)((uint)*(undefined4 *)(param_1 + 10) >> 0x10);
    uStack_12 = uStack_a;
    uStack_e = uStack_6;
    local_14 = local_c;
    local_10 = local_8;
    FUN_004de4dd(&local_14,-0x20,-0x20);
    _local_c = CONCAT22(uStack_a,local_c + ((short)param_3 - local_1c[0]));
    _local_8 = CONCAT22(uStack_6,local_8 + ((short)param_3 - local_18) + 2);
    puVar2 = (uint *)FUN_004d8a9f();
    FUN_004d8b5d((int *)puVar2,local_1c);
    uVar3 = FUN_004ff22d((int *)puVar2,param_3,&local_c,&local_14,2,(undefined *)0x0);
    if (uVar3 != 0x80008000) {
      FUN_004fc2b5(param_1,*(ushort *)(*puVar2 + 2));
    }
    FUN_004d89e6(puVar2);
  }
  return;
}


