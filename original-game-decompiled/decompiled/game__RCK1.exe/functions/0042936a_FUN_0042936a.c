
/* ==== FUN_0042936a @ 0042936a ==== 
 * signature: undefined __stdcall FUN_0042936a(char * param_1)
 * body: 0042936a-0042939e
 */

void FUN_0042936a(char *param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = DAT_00532b38 == '\0';
  iVar1 = FUN_004a8d33();
  if (iVar1 < (int)((-(uint)bVar2 & 0xfffea070) + 110000)) {
    FUN_004292ab(param_1);
    DAT_0052f748 = 0xff94;
  }
  return;
}


