'use client';

/**
 * 顶部导航
 * Copyright (c) 2026 JularDepick
 */
import Link from 'next/link';
import { usePathname } from 'next/navigation';

const LINKS = [
  { href: '/', label: '概览' },
  { href: '/account', label: '账号' },
  { href: '/rooms', label: '房间' },
  { href: '/mails', label: '站内信' },
  { href: '/audit', label: '文本审核' }
];

export function SiteNav() {
  const pathname = usePathname() ?? '/';
  return (
    <nav className="site-nav">
      {LINKS.map((link) => {
        const active = link.href === '/' ? pathname === '/' : pathname.startsWith(link.href);
        return (
          <Link key={link.href} href={link.href} data-active={active ? 'true' : 'false'}>
            {link.label}
          </Link>
        );
      })}
    </nav>
  );
}
