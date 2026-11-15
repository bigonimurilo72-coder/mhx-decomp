// FUN_0883f110 @ 0883f110 (size 328)

void FUN_0883f110(int param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [56];
  undefined1 auStack_34 [4];
  undefined4 local_30;
  
  if ((*(char *)(param_1 + 0x69) == '\0') && ((*(byte *)(param_1 + 0x361) & 8) != 0)) {
    fVar3 = *(float *)(param_1 + 0x154) - 2.1;
    local_88 = 0;
    local_90 = *(float *)(param_1 + 0x2c) - fVar3;
    uVar2 = 0;
    local_8c = (*(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x158)) - 5.0;
    local_84 = 0;
    local_80 = 0x40c00000;
    local_7c = 0;
    do {
      iVar1 = FUN_0880d45c(param_1,&local_90,&local_84,0xffffffff,0x8000,auStack_78,auStack_6c,
                           auStack_34,&local_30);
      if (iVar1 != 0) {
        FUN_089331dc(local_30);
      }
      uVar2 = uVar2 + 1;
      local_90 = local_90 + fVar3;
    } while (uVar2 < 3);
  }
  return;
}

