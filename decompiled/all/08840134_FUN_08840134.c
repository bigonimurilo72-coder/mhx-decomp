// FUN_08840134 @ 08840134 (size 184)

void FUN_08840134(int param_1,int param_2,char param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x24) == '\x01') {
    *(undefined1 *)(param_1 + 0x25) = 0x12;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x3d4) = 0;
    *(undefined1 *)(param_1 + 0x401) = 1;
    FUN_08804544(param_1,0x20003);
    FUN_08840878(param_1);
    *(int *)(param_1 + 0xac) = param_2;
    FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,*(undefined4 *)(param_2 + 0xc4),
                 (int)param_3);
    iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + 0x7c);
    if (*(char *)(param_1 + 0x69) == '\0') {
      *(undefined1 *)(iVar1 + 0x1950) = 0;
    }
    else {
      *(undefined1 *)(iVar1 + 0x12c0) = 0;
    }
  }
  return;
}

