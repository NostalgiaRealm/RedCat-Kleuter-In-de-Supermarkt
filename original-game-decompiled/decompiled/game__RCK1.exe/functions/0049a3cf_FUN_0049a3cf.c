
/* ==== FUN_0049a3cf @ 0049a3cf ==== 
 * signature: undefined __stdcall FUN_0049a3cf(int * param_1)
 * body: 0049a3cf-0049a446
 */

void FUN_0049a3cf(int *param_1)

{
  uint uVar1;
  undefined4 local_8;
  
  uVar1 = FUN_0045929d();
  if (((char)uVar1 == '\0') || (*(char *)(DAT_0052e5d8 + 0x9d6) == '\0')) {
    FUN_004f814c((undefined2 *)&local_8);
  }
  else {
    *(char *)(DAT_0052e5d8 + 0x9d6) = '\0';
    local_8 = *(undefined4 *)(DAT_0052e5d8 + 0x9bc);
  }
  if (*(char *)(DAT_0052f752 + 0x5f30) != '\0') {
    FUN_004deba4((short *)&local_8,(short *)(DAT_0052f752 + 0x5116),(short *)(DAT_0052f752 + 0x510e)
                );
  }
  param_1[1] = (int)local_8._2_2_;
  *param_1 = (int)(short)local_8;
  return;
}


