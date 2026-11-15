// FUN_088d8768 @ 088d8768 (size 924)

/* WARNING: Removing unreachable block (ram,0x088d8a04) */
/* WARNING: Removing unreachable block (ram,0x088d8a50) */

void FUN_088d8768(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  float fVar4;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  undefined1 auStack_54 [12];
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  undefined1 auStack_30 [12];
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    *(undefined1 *)(param_1 + 0x25) = 1;
    local_60 = *(undefined4 *)(param_1 + 0x2c);
    local_5c = *(undefined4 *)(param_1 + 0x30);
    local_58 = *(float *)(param_1 + 0x34) + 20.0;
    FUN_08952de8(1,&local_60,*(undefined2 *)(param_1 + 0x66));
    FUN_08805928(auStack_54,param_1);
    FUN_08952f40(0x3f000000,auStack_54,5);
    *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
    *(undefined1 *)(param_1 + 0x31d) = 0;
    FUN_0880701c(param_1,*(int *)(param_1 + 0x7c) + 0xbU & 0xffff,1,0x10);
    uVar2 = FUN_08922efc(&DAT_08a27878);
    *(undefined4 *)(param_1 + 0x8c) = uVar2;
  }
  else {
    FUN_08807100(param_1);
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x24) = 3;
      if (DAT_08a2784c == '\x04') {
        FUN_088184e0(&DAT_089f2a00,(uint)*(byte *)(param_1 + 0x6b) * 2 + 6);
        local_48 = *(float *)(param_1 + 0x2c);
      }
      else {
        if (DAT_08a2784c == '\t') {
          FUN_088184e0(&DAT_089f2a00,1);
        }
        local_48 = *(float *)(param_1 + 0x2c);
      }
      local_40 = *(undefined4 *)(param_1 + 0x34);
      local_48 = local_48 - 18.0;
      local_44 = *(float *)(param_1 + 0x30) + 5.0;
      FUN_08946f10(&local_48,3);
      local_48 = local_48 + 12.0;
      local_44 = local_44 + 5.0;
      FUN_08946f10(&local_48,3);
      local_48 = local_48 + 12.0;
      FUN_08946f10(&local_48,3);
      local_48 = local_48 + 12.0;
      local_44 = local_44 - 5.0;
      FUN_08946f10(&local_48,3);
    }
    fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      bVar1 = (int)fVar4 == 0;
    }
    else {
      bVar1 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      uVar3 = FUN_08922efc(&DAT_08a27878);
      *(float *)(param_1 + 0x10) = (float)((uVar3 & 7) + 0x14);
      local_3c = *(undefined4 *)(param_1 + 0x2c);
      local_38 = *(float *)(param_1 + 0x30);
      local_34 = *(float *)(param_1 + 0x34);
      uVar3 = FUN_08922efc(&DAT_08a27878);
      local_34 = local_34 + 20.0;
      local_38 = (float)(uVar3 & 7) + 10.0 + local_38;
      FUN_08952de8(1,&local_3c,*(undefined2 *)(param_1 + 0x66));
      FUN_08805928(auStack_30,param_1);
      FUN_08952f40(0x3f000000,auStack_30,5);
    }
  }
  uVar3 = *(int *)(param_1 + 0x8c) + 1;
  *(uint *)(param_1 + 0x8c) = uVar3;
  if ((uVar3 & 2) == 0) {
    *(undefined1 *)(param_1 + 0x6c) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x6c) = 1;
  }
  return;
}

