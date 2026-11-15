// FUN_0883f414 @ 0883f414 (size 444)

void FUN_0883f414(int param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  undefined4 local_90;
  float local_8c;
  undefined4 local_88;
  float local_84 [3];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [56];
  undefined1 auStack_34 [4];
  
  fVar3 = *(float *)(param_1 + 0x3b8) + DAT_089ef680;
  *(float *)(param_1 + 0x3b8) = fVar3;
  if (fVar3 < 2.1474836e+09) {
    uVar2 = (uint)fVar3;
  }
  else {
    uVar2 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if (9 < uVar2) {
    local_90 = *(undefined4 *)(param_1 + 0x2c);
    local_8c = *(float *)(param_1 + 0x30) + 2.0;
    *(undefined4 *)(param_1 + 0x3b8) = 0;
    local_88 = 0;
    local_84[0] = *(float *)(param_1 + 0x154) + 2.0;
    local_84[1] = 0.0;
    local_84[2] = 0.0;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      local_84[0] = -local_84[0];
    }
    uVar2 = 0;
    while( true ) {
      iVar1 = FUN_0880d45c(param_1,&local_90,local_84,0xffffffff,0xfffffffd,auStack_78,auStack_6c,
                           auStack_34,0);
      if ((iVar1 != 0) || (uVar2 = uVar2 + 1, uVar2 == 3)) break;
      local_8c = local_8c + 8.0;
    }
    if (uVar2 < 3) {
      if (*(char *)(param_1 + 0x69) == '\0') {
        FUN_0894dd34(0x68,auStack_78,*(undefined2 *)(param_1 + 0x66));
      }
      else {
        FUN_0894dd34(0x74,auStack_78,*(undefined2 *)(param_1 + 0x66));
      }
    }
  }
  return;
}

