
/* ==== FUN_0044716b @ 0044716b ==== 
 * signature: undefined4 __stdcall FUN_0044716b(char param_1)
 * body: 0044716b-004471c0
 */

undefined4 FUN_0044716b(char param_1)

{
  uint local_8;
  
  local_8 = *(uint *)(**(int **)(DAT_0052e5d8 + 0x66) + 0xc);
  *(char *)(DAT_0052e5d8 + 0x4d) = param_1;
  *(char *)(**(int **)(DAT_0052e5d8 + 0x72) + 0x5f2a) = param_1;
  FUN_004bef80(&local_8,6,param_1);
  *(uint *)(**(int **)(DAT_0052e5d8 + 0x66) + 0xc) = local_8;
  return 0;
}


