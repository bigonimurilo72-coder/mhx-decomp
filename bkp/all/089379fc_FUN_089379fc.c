// FUN_089379fc @ 089379fc (size 368)

void FUN_089379fc(int param_1)

{
  int iVar1;
  float fVar2;
  undefined1 auStack_60 [40];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  FUN_08804000(param_1);
  FUN_08804020(param_1);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  if (*(char *)(param_1 + 799) != '\0') {
    *(undefined2 *)(param_1 + 0x314) = 0;
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  iVar1 = FUN_0880d45c(param_1,param_1 + 0x38,param_1 + 0x44,0xffffffff,0x80010000,&local_1c,
                       auStack_60,0,0);
  if (iVar1 != 0) {
    local_28 = local_38;
    local_24 = local_34;
    local_20 = local_30;
    fVar2 = (float)FUN_08926478(param_1 + 0x44,&local_28);
    if (fVar2 <= 0.0) {
      *(undefined2 *)(param_1 + 0x314) = 0;
      *(undefined4 *)(param_1 + 0x2c) = local_1c;
      *(undefined4 *)(param_1 + 0x30) = local_18;
      *(undefined4 *)(param_1 + 0x34) = local_14;
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      return;
    }
  }
  FUN_088073cc(param_1);
  iVar1 = FUN_088041e8(0x41200000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

