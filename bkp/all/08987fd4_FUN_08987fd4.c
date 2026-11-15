// FUN_08987fd4 @ 08987fd4 (size 276)

/* WARNING: Removing unreachable block (ram,0x08988030) */

float FUN_08987fd4(uint param_1)

{
  uint uVar1;
  float fVar2;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = param_1;
  if ((param_1 & 0x7fffffff) < 0x3f490fd9) {
    fVar2 = (float)FUN_0898b76c(param_1,0,0);
    return fVar2;
  }
  if (0x7f7fffff < (param_1 & 0x7fffffff)) {
    return 0.0;
  }
  uVar1 = FUN_0898a84c(&local_10);
  uVar1 = uVar1 & 3;
  if (uVar1 == 0) {
    fVar2 = (float)FUN_0898b76c(local_10,local_c,1);
    return fVar2;
  }
  if (1 < uVar1) {
    if (2 < uVar1) {
      fVar2 = (float)FUN_0898ae00(local_10,local_c);
      return -fVar2;
    }
    fVar2 = (float)FUN_0898b76c(local_10,local_c,1);
    return -fVar2;
  }
  fVar2 = (float)FUN_0898ae00(local_10,local_c);
  return fVar2;
}

