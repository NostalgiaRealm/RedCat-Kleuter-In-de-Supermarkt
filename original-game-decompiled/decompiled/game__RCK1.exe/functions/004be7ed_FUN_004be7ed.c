
/* ==== FUN_004be7ed @ 004be7ed ==== 
 * signature: undefined1 __stdcall FUN_004be7ed(char * param_1)
 * body: 004be7ed-004be80b
 */

undefined1 FUN_004be7ed(char *param_1)

{
  int iVar1;
  
  if ((*param_1 == '\x10') && (iVar1 = FUN_00417896(*(undefined4 *)(param_1 + 4)), iVar1 != 0)) {
    return *(undefined1 *)(iVar1 + 0xe);
  }
  return 0;
}


