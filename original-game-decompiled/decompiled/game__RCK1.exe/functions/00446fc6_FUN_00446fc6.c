
/* ==== FUN_00446fc6 @ 00446fc6 ==== 
 * signature: int __stdcall FUN_00446fc6(uint * param_1)
 * body: 00446fc6-00447029
 */

int FUN_00446fc6(uint *param_1)

{
  int iVar1;
  size_t sVar2;
  byte local_10c;
  char local_10b [263];
  
  iVar1 = FUN_0044bac3(param_1,(char *)&local_10c);
  if (iVar1 == 0) {
    if (local_10c == 0xff) {
      sVar2 = _strlen(local_10b);
    }
    else {
      sVar2 = (size_t)local_10c;
    }
    FUN_004fcfa2(*(uint **)(DAT_0052e5d8 + 0x66),2,&local_10c,sVar2 + 2);
  }
  return iVar1;
}


