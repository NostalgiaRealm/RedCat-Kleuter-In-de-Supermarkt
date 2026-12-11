
/* ==== FUN_004940ad @ 004940ad ==== 
 * signature: char __stdcall FUN_004940ad(short * param_1, byte param_2, short param_3)
 * body: 004940ad-00494112
 */

char FUN_004940ad(short *param_1,byte param_2,short param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_00417896(*(undefined4 *)param_1);
  if (iVar2 == 0) {
    cVar1 = '\0';
  }
  else {
    cVar1 = *(char *)(iVar2 + 0xe);
    if ((cVar1 == '\x02') || (cVar1 == '\t')) {
      if (param_3 == 5) {
        cVar1 = (*(uint *)(iVar2 + 0x20) & 0x20) == 0;
      }
      else {
        cVar1 = '\x01' - ((*(uint *)(iVar2 + 0x20) & 1 << ((byte)param_3 & 0x1f)) == 0);
      }
    }
    else if (cVar1 == '\n') {
      cVar1 = FUN_00493f9c(param_1,param_2);
    }
    else {
      cVar1 = '\0';
    }
  }
  return cVar1;
}


