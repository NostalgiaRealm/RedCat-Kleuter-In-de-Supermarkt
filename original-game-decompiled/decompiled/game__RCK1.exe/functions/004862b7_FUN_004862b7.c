
/* ==== FUN_004862b7 @ 004862b7 ==== 
 * signature: uint * __stdcall FUN_004862b7(uint * param_1)
 * body: 004862b7-004863fa
 */

uint * FUN_004862b7(uint *param_1)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  size_t sVar4;
  uint *puVar5;
  byte local_124 [264];
  undefined4 local_1c;
  int local_18;
  int *local_14;
  uint *local_10;
  short local_a;
  short local_8;
  char local_5;
  
  local_a = -1;
  iVar3 = FUN_0050506e(param_1);
  if (iVar3 < 2) {
    local_5 = '\x01';
  }
  else {
    local_5 = '\0';
    local_a = FUN_00485bb2(param_1);
  }
  local_10 = (uint *)FUN_0050471d(0,1);
  local_8 = 0;
  sVar2 = *(short *)(*DAT_00535de6 + 0xc);
  if (0 < sVar2) {
    do {
      puVar1 = (undefined4 *)(local_8 * 0xc + 0x14 + *DAT_00535de6);
      local_1c = *puVar1;
      local_18 = puVar1[1];
      local_14 = (int *)puVar1[2];
      if ((((short)local_1c != -1) && (local_18 == 3)) &&
         ((local_5 != '\0' || (*(int *)(*local_14 + 0xc) == (int)local_a)))) {
        FUN_00482d7d(DAT_00535d16,(short)local_1c,local_124);
        FUN_004b9d2b(&DAT_0052a410,local_124,0x104);
        if (local_124[0] == 0xff) {
          sVar4 = _strlen((char *)(local_124 + 1));
        }
        else {
          sVar4 = (size_t)local_124[0];
        }
        puVar5 = FUN_0050475c(local_10,local_124 + 1,sVar4);
        if (puVar5 == (uint *)0x0) {
          FUN_004825fe(2);
          FUN_0050472d(local_10);
          return (uint *)0x0;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < sVar2);
  }
  local_124[1] = 0;
  local_124[0] = 0;
  FUN_0050475c(local_10,local_124,1);
  return local_10;
}


