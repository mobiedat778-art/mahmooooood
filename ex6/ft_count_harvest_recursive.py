# *************************************************************************** #
#                                                                             #
#                                                        :::      ::::::::    #
#    ft_count_harvest_recursive.py                     :+:      :+:    :+:    #
#                                                    +:+ +:+         +:+      #
#    By: mobaidat <mobaidat@learner.42.tech>       +#+  +:+       +#+         #
#                                                +#+#+#+#+#+   +#+            #
#    Created: 2026/12/30 16:56:29 by mobaidat         #+#    #+#              #
#    Updated: 2026/12/31 02:28:54 by mobaidat        ###   ########.fr        #
#                                                                             #
# *************************************************************************** #
def helperr(n, day):
    print("Day", n)
    if n != day:
        helperr(n + 1, day)


def ft_count_harvest_recursive():
    day = int(input("Days until harvest: "))
    if day != 0:
        helperr(1, day)
    print("Harvest time!")
