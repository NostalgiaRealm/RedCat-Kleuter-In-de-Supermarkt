
/* ==== FUN_004063cc @ 004063cc ==== 
 * signature: uint __stdcall FUN_004063cc(int * param_1, char param_2)
 * body: 004063cc-00406404
 */

uint FUN_004063cc(int *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 0x47) == '\0') {
    if ((*(char *)(iVar2 + 0x48) == '\0') && (uVar1 = FUN_00405d5a(param_1), (char)uVar1 == '\0')) {
      return uVar1 & 0xffffff00;
    }
    FUN_0040610d(param_1,param_2,'\0');
    iVar2 = *param_1;
    *(undefined1 *)(iVar2 + 0x47) = 1;
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


