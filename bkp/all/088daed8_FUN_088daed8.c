// FUN_088daed8 @ 088daed8 (size 520)

void FUN_088daed8(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    fVar3 = *(float *)(param_1 + 0x74) + DAT_089ef680 * 0.9;
    *(float *)(param_1 + 0x74) = fVar3;
    if (-2.0 < fVar3) {
      *(undefined1 *)(param_1 + 0x24) = 3;
      *(undefined1 *)(param_1 + 0x31d) = 0;
      return;
    }
    FUN_08804000(param_1);
    local_1c = *(undefined4 *)(param_1 + 0x74);
  }
  else {
    fVar3 = *(float *)(param_1 + 0x74) - DAT_089ef680 * 0.9;
    if (*(char *)(param_1 + 0x6b) == '\x01') {
      *(float *)(param_1 + 0x74) = fVar3;
      if (fVar3 < 2.0) {
        *(undefined1 *)(param_1 + 0x24) = 3;
        *(undefined1 *)(param_1 + 0x31d) = 0;
        return;
      }
      FUN_08804000(param_1);
      local_1c = *(undefined4 *)(param_1 + 0x74);
    }
    else {
      *(float *)(param_1 + 0x74) = fVar3;
      if (fVar3 < 2.0) {
        *(undefined1 *)(param_1 + 0x24) = 3;
        *(undefined1 *)(param_1 + 0x31d) = 0;
        return;
      }
      FUN_08804020(param_1);
      local_20 = *(undefined4 *)(param_1 + 0x74);
    }
  }
  FUN_0880dc3c(0x40400000,0,0,0,param_1,param_1 + 0x2c4,&local_20);
  iVar1 = 3 - (uint)*(ushort *)(param_1 + 0x314);
  iVar2 = iVar1 - (uint)*(byte *)(param_1 + 0xad);
  if (iVar2 != 0) {
    *(short *)(*(int *)(param_1 + 0x70) + 0x314) =
         *(short *)(*(int *)(param_1 + 0x70) + 0x314) - (short)iVar2;
    if ((*(ushort *)(*(int *)(param_1 + 0x70) + 0x314) & 0x8000) == 0) {
      *(char *)(param_1 + 0xad) = (char)iVar1;
    }
    else {
      *(undefined2 *)(*(int *)(param_1 + 0x70) + 0x314) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  return;
}

