// FUN_0883ef38 @ 0883ef38 (size 472)

void FUN_0883ef38(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_a0;
  float local_9c;
  undefined4 local_98;
  float local_94 [4];
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 auStack_70 [2];
  ushort local_6e;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  
  local_a0 = *(undefined4 *)(param_1 + 0x2c);
  local_9c = *(float *)(param_1 + 0x30);
  local_94[0] = *(float *)(param_1 + 0x154) + 3.0;
  local_98 = 0;
  local_94[1] = 0.0;
  local_94[2] = 0.0;
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    local_94[0] = -local_94[0];
  }
  uVar2 = 0;
  while( true ) {
    iVar1 = FUN_0880d45c(param_1,&local_a0,local_94,0xffffffff,1,local_94 + 3,auStack_70,auStack_38,
                         &local_34);
    if ((iVar1 != 0) || (uVar2 = uVar2 + 1, uVar2 == 3)) break;
    local_9c = local_9c + 8.0;
  }
  if (uVar2 < 3) {
    local_7c = local_94[3];
    local_78 = local_84;
    local_74 = local_80;
    FUN_0894d068(2,&local_7c,*(undefined2 *)(param_1 + 0x66));
    if ((((*(char *)(param_1 + 0x69) == '\0') && (uVar2 < 2)) &&
        ((*(byte *)(param_1 + 0x361) & 2) != 0)) && ((local_6e & 0x8000) != 0)) {
      FUN_089331dc(local_34);
    }
  }
  FUN_08804544(param_1,0x20003);
  if (*(char *)(param_1 + 0x3a4) == '\0') {
    FUN_08804544(param_1,0x20001);
  }
  else {
    FUN_08804544(param_1,0x20009);
  }
  return;
}

