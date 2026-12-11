
/* ==== FUN_004607c8 @ 004607c8 ==== 
 * signature: undefined __stdcall FUN_004607c8(undefined4 * param_1, short * param_2, char param_3, char param_4, char param_5)
 * body: 004607c8-004608be
 */

void FUN_004607c8(undefined4 *param_1,short *param_2,char param_3,char param_4,char param_5)

{
  uint *puVar1;
  int iVar2;
  byte local_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined2 local_3c;
  short local_1e;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  puVar1 = (uint *)0x0;
  if (param_5 != '\0') {
    FUN_0050472d(*(uint **)(DAT_0052e5d8 + 0x10));
    puVar1 = (uint *)FUN_004fd331(0x18,4,*(int *)(param_2 + 7));
    *(uint **)(DAT_0052e5d8 + 0x10) = puVar1;
  }
  FUN_004605f4((undefined2 *)local_58,param_2,(int)puVar1,param_3,param_5);
  if ((param_5 != '\0') && (param_4 != '\0')) {
    local_54 = *(undefined4 *)(DAT_0052e5d8 + 0x7a);
    local_50 = *(undefined4 *)(DAT_0052e5d8 + 0x7e);
    local_3c = *(undefined2 *)(DAT_0052e5d8 + 0x6c);
  }
  local_1e = FUN_0045ba6f(param_3);
  local_1c = 0x3c;
  local_18 = FUN_0045badc((short *)local_58);
  if (param_5 == '\0') {
    iVar2 = *(int *)(param_2 + 5);
  }
  else {
    iVar2 = 0x400;
    local_c = *(undefined4 *)(DAT_0052e5d8 + 0x5e);
    local_10 = *(undefined4 *)(DAT_0052e5d8 + 0x44);
  }
  DAT_0052f748 = FUN_0045e362(param_1,0x44524346,iVar2,local_58,0x54);
  if ((DAT_0052f748 == 0) && (param_5 != '\0')) {
    DAT_0052f748 = FUN_0045e3d8(param_1,0x536f7264,iVar2,puVar1,'\0');
  }
  return;
}


