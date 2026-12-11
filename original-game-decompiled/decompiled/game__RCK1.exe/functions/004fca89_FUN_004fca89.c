
/* ==== FUN_004fca89 @ 004fca89 ==== 
 * signature: char __stdcall FUN_004fca89(uint * param_1, uint * param_2)
 * body: 004fca89-004fcac0
 */

char FUN_004fca89(uint *param_1,uint *param_2)

{
  char cVar1;
  
  if (param_1[1] < param_2[1]) {
    cVar1 = '\0';
  }
  else if (param_2[1] < param_1[1]) {
    cVar1 = '\x02';
  }
  else if (*param_1 < *param_2) {
    cVar1 = '\0';
  }
  else {
    cVar1 = (*param_2 < *param_1) + '\x01';
  }
  return cVar1;
}


