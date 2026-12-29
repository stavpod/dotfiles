#!/usr/bin/env bash
set -euo pipefail

mapfile -t pacman_pkgs < <(grep -vE '^\s*(#|$)' ~/dotfiles/apps.txt)
if ((${#pacman_pkgs[@]} > 0)); then
  sudo pacman -Syu --needed "${pacman_pkgs[@]}"
fi

if [[ -f ~/dotfiles/apps-aur.txt ]]; then
  mapfile -t aur_pkgs < <(grep -vE '^\s*(#|$)' ~/dotfiles/apps-aur.txt)
  if ((${#aur_pkgs[@]} > 0)); then
    if command -v paru >/dev/null 2>&1; then
      paru -S --needed --noconfirm "${aur_pkgs[@]}"
    elif command -v yay >/dev/null 2>&1; then
      yay -S --needed --noconfirm "${aur_pkgs[@]}"
    else
      echo "AUR helper (paru/yay) not found; install manually: ${aur_pkgs[*]}"
    fi
  fi
fi
