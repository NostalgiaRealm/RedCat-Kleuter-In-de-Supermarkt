
/* ==== FUN_0049732b @ 0049732b ==== 
 * signature: undefined __stdcall FUN_0049732b(char param_1)
 * body: 0049732b-00497393
 */

void FUN_0049732b(char param_1)

{
  uint local_8;
  
  if ((uint)*(byte *)(DAT_0052e5d8 + 0x4d) != (int)param_1) {
    FUN_0045d674(DAT_0052e5d8);
    *(char *)(DAT_0052e5d8 + 0x4d) = param_1;
    *(char *)(DAT_0052f752 + 0x5f2a) = param_1;
    local_8 = *(uint *)(**(int **)(DAT_0052e5d8 + 0x66) + 0xc);
    FUN_004bef80(&local_8,6,param_1);
    *(uint *)(**(int **)(DAT_0052e5d8 + 0x66) + 0xc) = local_8;
  }
  return;
}


