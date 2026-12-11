
/* ==== FUN_004f94cd @ 004f94cd ==== 
 * signature: bool __stdcall FUN_004f94cd(undefined4 param_1, short * param_2, short param_3, undefined4 param_4, char param_5)
 * body: 004f94cd-004f9528
 */

bool FUN_004f94cd(undefined4 param_1,short *param_2,short param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  
  bVar4 = false;
  iVar1 = FUN_00417827(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_004179d8(iVar1,1);
    if ((iVar1 != 0) && (param_3 == 8)) {
      puVar2 = FUN_004f928e(param_1,param_2,'\0',param_5,'\0');
      if (puVar2 != (uint *)0x0) {
        uVar3 = FUN_004d8b10(param_4,(int *)puVar2);
        bVar4 = (char)uVar3 == '\0';
        FUN_004f949e(param_1,puVar2);
      }
    }
  }
  return bVar4;
}


