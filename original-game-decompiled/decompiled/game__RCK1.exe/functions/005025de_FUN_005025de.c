
/* ==== FUN_005025de @ 005025de ==== 
 * signature: undefined8 __stdcall FUN_005025de(uint param_1)
 * body: 005025de-00502615
 */

undefined8 FUN_005025de(uint param_1)

{
  int iVar1;
  
  if ((param_1 & 0x40000) == 0) {
    if ((param_1 & 0x800000) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_004b663e(5);
    }
  }
  else {
    iVar1 = FUN_004b663e(0x20);
  }
  return CONCAT44(iVar1,iVar1);
}


