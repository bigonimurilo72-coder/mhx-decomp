// FUN_08809660 @ 08809660 (size 1248)

void FUN_08809660(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined1 uVar5;
  int iVar6;
  short sVar7;
  undefined1 *puVar8;
  short local_90;
  short sStack_8e;
  short local_88;
  short sStack_86;
  short local_80;
  short sStack_7e;
  short local_78;
  short sStack_76;
  short local_70;
  short sStack_6e;
  short local_68;
  short sStack_66;
  short local_60;
  short sStack_5e;
  
  bVar1 = false;
  bVar2 = false;
  if (*(char *)((int)param_1 + 9) == '\0') {
    *(undefined1 *)((int)param_1 + 9) = 1;
  }
  do {
    puVar4 = PTR_FUN_089aa42c;
    puVar3 = PTR_FUN_089aa424;
    puVar8 = (undefined1 *)param_1[0xc];
    switch(*puVar8) {
    case 0:
      if (*(char *)(param_1 + 0xd) == '\0') {
        if (*(char *)((int)param_1 + 9) == '\x03') {
          sStack_8e = (short)((uint)DAT_089aa420 >> 0x10);
          if ((sStack_8e != 0) ||
             (local_90 = (short)DAT_089aa420, local_90 != 0 || PTR_FUN_089aa424 != (undefined *)0x0)
             ) {
            *param_1 = DAT_089aa420;
            param_1[1] = puVar3;
          }
        }
        else {
          sStack_86 = (short)((uint)DAT_089aa428 >> 0x10);
          if ((sStack_86 != 0) ||
             (local_88 = (short)DAT_089aa428, local_88 != 0 || PTR_FUN_089aa42c != (undefined *)0x0)
             ) {
            *param_1 = DAT_089aa428;
            param_1[1] = puVar4;
          }
        }
        bVar1 = true;
      }
      else {
        *(char *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) + -1;
        param_1[0xc] = param_1[*(byte *)(param_1 + 0xd) + 0xe];
      }
      break;
    case 1:
    case 5:
    case 6:
    case 7:
    case 8:
    case 0xb:
    case 0xf:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    default:
      iVar6 = FUN_08808a74(param_1,param_1 + 0xc);
      if (iVar6 == 0) {
        sVar7 = *(short *)(param_1 + 0xb);
      }
      else {
        param_1[0xc] = param_1[0xc] + iVar6;
        iVar6 = FUN_08808d38(param_1);
        if (iVar6 == 0 && !bVar2) {
          *(undefined *)((int)param_1 + 0x13) = (&DAT_089aa450)[*(byte *)((int)param_1 + 0x12)];
          puVar3 = PTR_FUN_089aa44c;
          if (*(char *)((int)param_1 + 0x13) != '\0') {
            sStack_5e = (short)((uint)DAT_089aa448 >> 0x10);
            if (sStack_5e == 0) {
              local_60 = (short)DAT_089aa448;
              bVar1 = true;
              if (local_60 == 0 && PTR_FUN_089aa44c == (undefined *)0x0) break;
            }
            *param_1 = DAT_089aa448;
            param_1[1] = puVar3;
            bVar1 = true;
            break;
          }
          sVar7 = *(short *)(param_1 + 0xb);
        }
        else {
          sVar7 = *(short *)(param_1 + 0xb);
        }
      }
      goto LAB_08809b04;
    case 2:
      param_1[0xc] = puVar8 + 1;
      puVar3 = PTR_FUN_089aa434;
      sStack_7e = (short)((uint)DAT_089aa430 >> 0x10);
      if ((sStack_7e != 0) ||
         (local_80 = (short)DAT_089aa430, local_80 != 0 || PTR_FUN_089aa434 != (undefined *)0x0)) {
        *param_1 = DAT_089aa430;
        param_1[1] = puVar3;
      }
      bVar1 = true;
      break;
    case 3:
      *(byte *)((int)param_1 + 0xf) = *(byte *)((int)param_1 + 0xf) & 0x80 | puVar8[1];
      param_1[0xc] = puVar8 + 2;
      break;
    case 4:
      *(byte *)((int)param_1 + 0xf) = *(byte *)((int)param_1 + 0xf) & 0x80;
      param_1[0xc] = puVar8 + 1;
      break;
    case 9:
      *(undefined1 *)((int)param_1 + 0x13) = puVar8[1];
      param_1[0xc] = puVar8 + 2;
      puVar3 = PTR_FUN_089aa43c;
      sStack_76 = (short)((uint)DAT_089aa438 >> 0x10);
      if ((sStack_76 != 0) ||
         (local_78 = (short)DAT_089aa438, local_78 != 0 || PTR_FUN_089aa43c != (undefined *)0x0)) {
        *param_1 = DAT_089aa438;
        param_1[1] = puVar3;
      }
      bVar1 = true;
      break;
    case 10:
      FUN_08808da0(param_1,puVar8[1]);
      param_1[0xc] = param_1[0xc] + 2;
      break;
    case 0xc:
      *(undefined1 *)((int)param_1 + 0x12) = puVar8[1];
      param_1[0xc] = puVar8 + 2;
      break;
    case 0xd:
      uVar5 = FUN_08808d50(param_1);
      *(undefined1 *)((int)param_1 + 0x12) = uVar5;
      param_1[0xc] = param_1[0xc] + 1;
      break;
    case 0xe:
      FUN_08808740(param_1);
      param_1[0xc] = param_1[0xc] + 3;
      break;
    case 0x10:
      *(undefined1 *)((int)param_1 + 0x13) = puVar8[1];
      puVar4 = PTR_FUN_089aa444;
      puVar3 = PTR_LAB_089aa40c;
      if (*(char *)((int)param_1 + 0x13) == '\0') {
        sStack_66 = (short)((uint)DAT_089aa408 >> 0x10);
        if ((sStack_66 != 0) ||
           (local_68 = (short)DAT_089aa408, local_68 != 0 || PTR_LAB_089aa40c != (undefined *)0x0))
        {
          *param_1 = DAT_089aa408;
          param_1[1] = puVar3;
        }
      }
      else {
        sStack_6e = (short)((uint)DAT_089aa440 >> 0x10);
        if ((sStack_6e != 0) ||
           (local_70 = (short)DAT_089aa440, local_70 != 0 || PTR_FUN_089aa444 != (undefined *)0x0))
        {
          *param_1 = DAT_089aa440;
          param_1[1] = puVar4;
        }
      }
      bVar1 = true;
      break;
    case 0x17:
      bVar2 = false;
      param_1[0xc] = puVar8 + 1;
      break;
    case 0x18:
      bVar2 = true;
      param_1[0xc] = puVar8 + 1;
      break;
    case 0x19:
      FUN_08916694(&DAT_089f22e0,(int)(char)puVar8[1]);
      *(byte *)((int)param_1 + 10) = *(byte *)((int)param_1 + 10) | 8;
      *(byte *)((int)param_1 + 10) = *(byte *)((int)param_1 + 10) & 0xef;
      param_1[0xc] = param_1[0xc] + 2;
      break;
    case 0x1a:
      param_1[9] = (uint)(byte)puVar8[1];
      param_1[0xc] = puVar8 + 2;
    }
    sVar7 = *(short *)(param_1 + 0xb);
LAB_08809b04:
    *(short *)(param_1 + 0xb) = sVar7 + 1;
    if (bVar1) {
      return;
    }
  } while( true );
}

