// FUN_08964eac @ 08964eac (size 348)

int FUN_08964eac(int param_1,char param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_20;
  
  param_3 = param_3 & 0xff;
  param_4 = param_4 & 0xff;
  local_20 = param_1;
  if (param_2 == '\x01') {
    FUN_089a4cc8(&local_20,0x10);
    iVar1 = FUN_08922e9c(0x200,local_20);
    iVar3 = 0;
    if (iVar1 != 0) {
      *(undefined **)(iVar1 + 0xc0) = &DAT_089cf268;
      iVar3 = iVar1;
    }
    FUN_08965714(iVar3,param_3,param_4);
    local_20 = local_20 + 0x200;
    *(undefined1 *)(iVar3 + 0xbe) = 1;
    FUN_089a4cc8(&local_20,0x10);
    *(int *)(iVar3 + 0x1e0) = local_20;
    local_20 = local_20 + param_3 * 0x590;
    FUN_089a4cc8(&local_20,0x40);
    uVar2 = 0;
    if (param_3 != 0) {
      iVar1 = 0;
      do {
        *(int *)(*(int *)(iVar3 + 0x1e0) + iVar1 + 0x540) = local_20;
        local_20 = local_20 + param_4 * 0x100;
        uVar2 = uVar2 + 1;
        iVar1 = iVar1 + 0x590;
      } while (uVar2 < param_3);
    }
    FUN_089a4cc8(&local_20,0x10);
    *(int *)(iVar3 + 0x1e4) = local_20;
    local_20 = local_20 + param_4 * 0x90;
  }
  return local_20 - param_1;
}

