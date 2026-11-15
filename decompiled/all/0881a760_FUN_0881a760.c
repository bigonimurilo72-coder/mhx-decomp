// FUN_0881a760 @ 0881a760 (size 784)

void FUN_0881a760(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  float fVar5;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined2 local_44;
  undefined2 local_42;
  undefined4 local_40;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_34;
  undefined2 local_32;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 1;
      FUN_08819aac(param_1,2);
      *(undefined4 *)(param_1 + 0x10) = 0;
      local_48 = *(undefined4 *)(param_1 + 0x34);
      local_50 = *(float *)(param_1 + 0x2c) + 1.0;
      local_4c = *(float *)(param_1 + 0x30) + 12.0;
      iVar2 = FUN_0894d068(0x3c,&local_50,0x4000);
      *(undefined4 *)(*(int *)(iVar2 + 0xcc) + 0x20) = 1;
      FUN_08917470(&DAT_089f22e0);
      FUN_0880462c(param_1,0x1008d,&local_50);
    }
  }
  else if (bVar1 < 2) {
    fVar5 = *(float *)(param_1 + 0x10);
    if (fVar5 < 2.1474836e+09) {
      uVar4 = (uint)fVar5;
    }
    else {
      uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if ((7 < uVar4) && (*(char *)(param_1 + 0x78) == '\0')) {
      *(undefined1 *)(param_1 + 0x78) = 1;
      FUN_08960420(*(undefined4 *)(param_1 + 0xc4),(&DAT_089aa9bc)[DAT_08a2784c]);
      fVar5 = *(float *)(param_1 + 0x10);
    }
    if (fVar5 < 2.1474836e+09) {
      uVar4 = (uint)fVar5;
    }
    else {
      uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar4 < 0x10) {
      *(float *)(param_1 + 0x10) = fVar5 + DAT_089ef680;
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = 2;
      FUN_08819aac(param_1,3);
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  else if ((bVar1 < 3) && (*(char *)(param_1 + 0xdb) != '\0')) {
    *(undefined2 *)(param_1 + 0x62) = 0x4000;
    FUN_08819a50(param_1);
    local_44 = 0;
    local_42 = 0;
    local_3c = 0xff10;
    local_3a = 0x88;
    local_40 = 0xffffffff;
    local_34 = 0x100;
    local_32 = 0x20;
    local_2c = 0;
    local_2a = 0xa8;
    local_30 = 0xffffffff;
    uVar3 = FUN_08819010(&local_44,&local_34,0xf0,8,0);
    *(undefined4 *)(param_1 + 0x70) = uVar3;
    local_44 = 0;
    local_42 = 0x60;
    local_3c = 0x1e0;
    local_3a = 0xa0;
    local_40 = 0xffffffff;
    local_34 = 0x100;
    local_32 = 0x80;
    local_2c = 0x2d0;
    local_2a = 0xc0;
    local_30 = 0xffffffff;
    uVar3 = FUN_08819010(&local_44,&local_34,0xf0,7,0);
    *(undefined4 *)(param_1 + 0x74) = uVar3;
  }
  return;
}

