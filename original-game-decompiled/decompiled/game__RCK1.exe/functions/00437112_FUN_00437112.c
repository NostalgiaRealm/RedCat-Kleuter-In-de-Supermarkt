
/* ==== FUN_00437112 @ 00437112 ==== 
 * signature: undefined __stdcall FUN_00437112(int * param_1, undefined4 param_2, int * param_3, short * param_4, undefined4 * param_5)
 * body: 00437112-00437202
 */

void FUN_00437112(int *param_1,undefined4 param_2,int *param_3,short *param_4,undefined4 *param_5)

{
  uint uVar1;
  uint *puVar2;
  undefined1 *puVar3;
  undefined4 unaff_EBP;
  uint uVar4;
  int local_c;
  undefined2 local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar4 = 0;
  local_6 = 0;
  uVar1 = FUN_00436efe(param_3,param_2,0);
  puVar3 = (undefined1 *)0x0;
  local_c = 1;
  puVar2 = (uint *)FUN_0050471d(0x10e,2);
  *param_5 = puVar2;
  if (puVar2 == (uint *)0x0) {
    local_6 = 0xff94;
  }
  else {
    puVar3 = (undefined1 *)FUN_005050ac(puVar2);
    uVar4 = FUN_004b1183(param_1,(int *)(puVar3 + 0x106),(undefined4 *)0x0);
    if (uVar4 == 0) {
      uVar4 = FUN_004b26ea(*(undefined4 *)(puVar3 + 0x106),1,&DAT_00524a80,puVar3 + 0x10a,puVar3);
      if (uVar4 == 0) {
        if (uVar1 == 0) {
          uVar4 = (**(code **)(**(int **)(puVar3 + 0x10a) + 0x2c))
                            (*(int **)(puVar3 + 0x10a),&local_c);
          if (uVar4 == 0x80040001) {
            local_c = 1;
            uVar4 = 0;
          }
          if (uVar4 != 0) goto LAB_004371e4;
        }
        if (local_c < 0) {
          local_c = 0;
        }
        *param_4 = (short)local_c;
        if ((short)local_c < 0) {
          *param_4 = 1;
        }
      }
    }
  }
LAB_004371e4:
  if (puVar3 != (undefined1 *)0x0) {
    FUN_005050d2((uint *)*param_5);
  }
  FUN_00437bbe(uVar4,local_6);
  return;
}


