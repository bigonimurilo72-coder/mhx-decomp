// FUN_0880e468 @ 0880e468 (size 336)

undefined4 FUN_0880e468(undefined4 param_1,ushort *param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float local_10;
  float local_c;
  
  if ((param_2 == (ushort *)0x0) || ((*param_2 & 0x10) == 0)) {
    if (DAT_08a2784c == '\a') {
      local_10 = *param_3;
      local_c = param_3[1];
      iVar1 = 5;
      pfVar3 = (float *)&DAT_089aa838;
    }
    else {
      if (DAT_08a2784c != '\v') {
        return 0;
      }
      local_10 = *param_3;
      local_c = param_3[1];
      iVar1 = 1;
      pfVar3 = (float *)0x89aa874;
    }
    if (param_2 != (ushort *)0x0) {
      local_10 = local_10 + *(float *)(param_2 + 0x10);
      if ((*param_2 & 2) == 0) {
        local_c = local_c + *(float *)(param_2 + 0x12) + *(float *)(param_2 + 0xc);
      }
      else {
        local_c = (local_c + *(float *)(param_2 + 0x12)) - *(float *)(param_2 + 4);
      }
    }
    iVar2 = 0;
    if (iVar1 != 0) {
      do {
        if (((*pfVar3 <= local_10) && (local_10 <= pfVar3[1])) && (local_c <= pfVar3[2])) {
          return 1;
        }
        iVar2 = iVar2 + 1;
        pfVar3 = pfVar3 + 3;
      } while (iVar2 < iVar1);
    }
  }
  return 0;
}

