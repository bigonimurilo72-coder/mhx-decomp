// FUN_0884ced4 @ 0884ced4 (size 416)

void FUN_0884ced4(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    FUN_08804000(param_1);
    FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar2 = (uint)fVar4;
    }
    else {
      uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if ((4 < uVar2) || (*(short *)(param_1 + 0x14e) != 0)) {
      iVar3 = *(int *)(param_1 + 0xa4);
      *(undefined1 *)(param_1 + 0x25) = 1;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 8) == *(int *)(param_1 + 0xa0))) {
        *(undefined4 *)(iVar3 + 0xac) = 0;
      }
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    local_20 = *(float *)(DAT_08a27a00 + 0x2c);
    local_18 = *(undefined4 *)(DAT_08a27a00 + 0x34);
    local_1c = *(float *)(DAT_08a27a00 + 0x30) + 15.0;
    uVar1 = FUN_08805448(param_1 + 0x2c,&local_20);
    *(undefined2 *)(param_1 + 0x78) = uVar1;
    FUN_08926514(0x40800000,*(undefined2 *)(param_1 + 0x78),param_1 + 0x44);
    FUN_08804060(param_1);
    local_20 = *(float *)(param_1 + 0x2c) - local_20;
    local_1c = *(float *)(param_1 + 0x30) - local_1c;
    if (SQRT(local_20 * local_20 + local_1c * local_1c) < 8.0) {
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined1 *)(param_1 + 0x24) = 5;
    }
  }
  return;
}

