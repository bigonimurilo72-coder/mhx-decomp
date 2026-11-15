// FUN_0883f5d0 @ 0883f5d0 (size 416)

void FUN_0883f5d0(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 auStack_4c [56];
  undefined1 auStack_14 [4];
  
  fVar5 = *(float *)(param_1 + 0x3b8) + DAT_089ef680;
  *(float *)(param_1 + 0x3b8) = fVar5;
  if (fVar5 < 2.1474836e+09) {
    uVar3 = (uint)fVar5;
  }
  else {
    uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
  }
  if (6 < uVar3) {
    local_70 = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x3b8) = 0;
    local_6c = *(undefined4 *)(param_1 + 0x30);
    local_68 = 0;
    local_64 = 0;
    local_5c = 0;
    local_60 = 0xc0800000;
    iVar2 = FUN_0880d45c(param_1,&local_70,&local_64,0xffffffff,0xfffffffe,&local_58,auStack_4c,
                         auStack_14,0);
    if (iVar2 != 0) {
      bVar1 = *(byte *)(param_1 + 0x1fc);
      if (bVar1 < 0x15) {
        uVar4 = 0x60;
        if (bVar1 == 0x12) {
          uVar4 = 0x61;
        }
      }
      else {
        uVar4 = 0x60;
        if (bVar1 < 0x17) {
          uVar4 = 0x66;
        }
      }
      if ((*(byte *)(param_1 + 0x3d8) != 0) && (uVar4 = 100, *(byte *)(param_1 + 0x3d8) < 3)) {
        local_54 = DAT_08a27970;
        uVar4 = 0x62;
        *(undefined4 *)(param_1 + 0x3b8) = 0x40a00000;
      }
      if ((*(ushort *)(param_1 + 0x150) & 3) != 0) {
        local_58 = *(undefined4 *)(param_1 + 0x2c);
        local_54 = *(undefined4 *)(param_1 + 0x30);
        local_50 = *(undefined4 *)(param_1 + 0x34);
        uVar4 = 0x67;
      }
      FUN_0894dd34(uVar4,&local_58,*(undefined2 *)(param_1 + 0x66));
    }
  }
  return;
}

