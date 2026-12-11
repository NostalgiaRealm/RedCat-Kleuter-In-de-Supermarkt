
/* ==== FUN_1000d0f3 @ 1000d0f3 ==== 
 * signature: undefined __cdecl FUN_1000d0f3(HANDLE param_1, char * param_2)
 * body: 1000d0f3-1000d135
 */

void __cdecl FUN_1000d0f3(HANDLE param_1,char *param_2)

{
  DWORD DVar1;
  char cVar2;
  
  DVar1 = 0;
  cVar2 = *param_2;
  if (cVar2 != '\0') {
    do {
      if (cVar2 == '\x7f') break;
      cVar2 = param_2[DVar1 + 1];
      DVar1 = DVar1 + 1;
    } while (cVar2 != '\0');
    if (0 < (int)DVar1) {
      DVar1 = FileWrite(param_1,param_2,DVar1);
      goto LAB_1000d121;
    }
  }
  DVar1 = 1;
LAB_1000d121:
  if (0 < (int)DVar1) {
    FileWrite(param_1,&DAT_100213d0,2);
  }
  return;
}


